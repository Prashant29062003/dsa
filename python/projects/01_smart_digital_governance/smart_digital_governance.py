"""
SMART DIGITAL GOVERNANCE MANAGEMENT
Integrated DSA-II demonstration application
Language: Python 3 (standard library only)

This is a working educational prototype. It stores data locally in JSON.
Do not enter real citizens' sensitive personal information.
"""

import json
import heapq
from pathlib import Path
from collections import deque

DATA_FILE = Path(__file__).with_name("governance_data.json")


# -------------------- AVL TREE: CITIZEN ID INDEX --------------------

class AVLNode:
    def __init__(self, key):
        self.key = key
        self.left = None
        self.right = None
        self.height = 1


class AVLTree:
    def height(self, node):
        return node.height if node else 0

    def balance(self, node):
        return self.height(node.left) - self.height(node.right) if node else 0

    def rotate_right(self, y):
        x = y.left
        t2 = x.right
        x.right = y
        y.left = t2
        y.height = 1 + max(self.height(y.left), self.height(y.right))
        x.height = 1 + max(self.height(x.left), self.height(x.right))
        return x

    def rotate_left(self, x):
        y = x.right
        t2 = y.left
        y.left = x
        x.right = t2
        x.height = 1 + max(self.height(x.left), self.height(x.right))
        y.height = 1 + max(self.height(y.left), self.height(y.right))
        return y

    def insert(self, node, key):
        if node is None:
            return AVLNode(key)
        if key < node.key:
            node.left = self.insert(node.left, key)
        elif key > node.key:
            node.right = self.insert(node.right, key)
        else:
            return node

        node.height = 1 + max(self.height(node.left), self.height(node.right))
        b = self.balance(node)

        if b > 1 and key < node.left.key:
            return self.rotate_right(node)
        if b < -1 and key > node.right.key:
            return self.rotate_left(node)
        if b > 1 and key > node.left.key:
            node.left = self.rotate_left(node.left)
            return self.rotate_right(node)
        if b < -1 and key < node.right.key:
            node.right = self.rotate_right(node.right)
            return self.rotate_left(node)
        return node

    def search(self, node, key):
        while node:
            if key == node.key:
                return True
            node = node.left if key < node.key else node.right
        return False


# -------------------- DATA STORAGE --------------------

class GovernanceSystem:
    def __init__(self):
        self.citizens = {}
        self.applications = {}
        self.graph = {
            "Citizen Help Desk": ["Revenue Department", "Social Welfare Department"],
            "Revenue Department": ["Certificate Service", "Document Verification"],
            "Social Welfare Department": ["Welfare Application"],
            "Certificate Service": [],
            "Document Verification": [],
            "Welfare Application": []
        }
        self.citizen_index = AVLTree()
        self.citizen_root = None
        self.load_data()
        for citizen_id in self.citizens:
            self.citizen_root = self.citizen_index.insert(self.citizen_root, citizen_id)

    def load_data(self):
        if DATA_FILE.exists():
            try:
                data = json.loads(DATA_FILE.read_text(encoding="utf-8"))
                self.citizens = data.get("citizens", {})
                self.applications = data.get("applications", {})
                if data.get("graph"):
                    self.graph = data["graph"]
                return
            except (json.JSONDecodeError, OSError):
                print("Warning: saved data could not be read; starting with empty records.")

        # Demonstration dataset from the project progress report.
        self.applications = {
            "R01": {"service": "Certificate Request", "department": "Revenue Department",
                    "cost": 10000, "benefit": 80, "priority": 2, "status": "Pending"},
            "R02": {"service": "Welfare Application", "department": "Social Welfare Department",
                    "cost": 8000, "benefit": 65, "priority": 1, "status": "Pending"},
            "R03": {"service": "Public Service Request", "department": "Citizen Help Desk",
                    "cost": 12000, "benefit": 90, "priority": 3, "status": "Pending"},
            "R04": {"service": "Document Verification", "department": "Revenue Department",
                    "cost": 6000, "benefit": 50, "priority": 2, "status": "Pending"}
        }
        self.save_data()

    def save_data(self):
        data = {
            "citizens": self.citizens,
            "applications": self.applications,
            "graph": self.graph
        }
        DATA_FILE.write_text(json.dumps(data, indent=4), encoding="utf-8")

    # -------------------- CITIZEN RECORDS --------------------

    def add_citizen(self, citizen_id, name, age, address):
        if citizen_id in self.citizens:
            return False, "Citizen ID already exists."
        self.citizens[citizen_id] = {
            "name": name, "age": age, "address": address
        }
        self.citizen_root = self.citizen_index.insert(self.citizen_root, citizen_id)
        self.save_data()
        return True, "Citizen record added."

    def find_citizen(self, citizen_id):
        if not self.citizen_index.search(self.citizen_root, citizen_id):
            return None
        return self.citizens.get(citizen_id)

    def update_citizen_address(self, citizen_id, new_address):
        record = self.find_citizen(citizen_id)
        if record is None:
            return False
        record["address"] = new_address
        self.save_data()
        return True

    # -------------------- APPLICATION RECORDS --------------------

    def add_application(self, app_id, service, department, cost, benefit, priority):
        if app_id in self.applications:
            return False, "Application ID already exists."
        if cost <= 0 or benefit < 0 or priority < 1:
            return False, "Cost must be positive; benefit non-negative; priority at least 1."
        self.applications[app_id] = {
            "service": service, "department": department,
            "cost": cost, "benefit": benefit,
            "priority": priority, "status": "Pending"
        }
        self.graph.setdefault(department, [])
        self.graph.setdefault(service, [])
        if service not in self.graph[department]:
            self.graph[department].append(service)
        self.save_data()
        return True, "Application added."

    def update_application_status(self, app_id, status):
        if app_id not in self.applications:
            return False
        self.applications[app_id]["status"] = status
        self.save_data()
        return True

    def list_applications(self):
        for app_id, record in sorted(self.applications.items()):
            print(f"{app_id}: {record['service']} | "
                  f"Cost=Rs.{record['cost']} | Benefit={record['benefit']} | "
                  f"Priority={record['priority']} | Status={record['status']}")

    # -------------------- PRIORITY QUEUE --------------------

    def process_priority_queue(self):
        queue = []
        for app_id, record in self.applications.items():
            if record["status"].lower() == "pending":
                heapq.heappush(queue, (record["priority"], app_id))
        ordered = []
        while queue:
            priority, app_id = heapq.heappop(queue)
            ordered.append((app_id, priority, self.applications[app_id]["service"]))
        return ordered

    # -------------------- GRAPH: BFS AND DFS --------------------

    def bfs(self, start):
        if start not in self.graph:
            return []
        visited = set()
        order = []
        queue = deque([start])
        while queue:
            node = queue.popleft()
            if node not in visited:
                visited.add(node)
                order.append(node)
                for neighbour in self.graph.get(node, []):
                    if neighbour not in visited:
                        queue.append(neighbour)
        return order

    def dfs(self, start):
        if start not in self.graph:
            return []
        visited = set()
        order = []

        def visit(node):
            visited.add(node)
            order.append(node)
            for neighbour in self.graph.get(node, []):
                if neighbour not in visited:
                    visit(neighbour)

        visit(start)
        return order

    # -------------------- 0/1 KNAPSACK: DYNAMIC PROGRAMMING --------------------

    def knapsack_dp(self, capacity, app_ids=None):
        ids = app_ids or list(self.applications.keys())
        items = [(app_id, self.applications[app_id]["cost"],
                  self.applications[app_id]["benefit"])
                 for app_id in ids if app_id in self.applications]
        n = len(items)
        dp = [[0] * (capacity + 1) for _ in range(n + 1)]

        for i in range(1, n + 1):
            _, weight, value = items[i - 1]
            for cap in range(capacity + 1):
                dp[i][cap] = dp[i - 1][cap]
                if weight <= cap:
                    dp[i][cap] = max(
                        dp[i][cap],
                        value + dp[i - 1][cap - weight]
                    )

        selected = []
        cap = capacity
        for i in range(n, 0, -1):
            if dp[i][cap] != dp[i - 1][cap]:
                app_id, weight, value = items[i - 1]
                selected.append(app_id)
                cap -= weight
        selected.reverse()
        return dp[n][capacity], selected

    # -------------------- BACKTRACKING: VALID SUBSET SEARCH --------------------

    def backtracking_allocation(self, capacity, max_requests):
        items = [
            (app_id, record["cost"], record["benefit"])
            for app_id, record in self.applications.items()
        ]
        best_value = 0
        best_set = []
        explored = 0

        def search(index, used_cost, value, chosen):
            nonlocal best_value, best_set, explored
            explored += 1
            if used_cost > capacity or len(chosen) > max_requests:
                return
            if value > best_value:
                best_value = value
                best_set = chosen.copy()
            if index == len(items):
                return

            # Include current request
            app_id, cost, benefit = items[index]
            search(index + 1, used_cost + cost,
                   value + benefit, chosen + [app_id])
            # Exclude current request
            search(index + 1, used_cost, value, chosen)

        search(0, 0, 0, [])
        return best_value, best_set, explored

    # -------------------- BRANCH AND BOUND: 0/1 KNAPSACK --------------------

    def knapsack_branch_bound(self, capacity):
        items = [
            (app_id, record["cost"], record["benefit"])
            for app_id, record in self.applications.items()
        ]
        # Highest benefit-to-cost ratio first for a valid fractional upper bound.
        items.sort(key=lambda x: x[2] / x[1], reverse=True)
        n = len(items)

        def upper_bound(index, used_weight, value):
            if used_weight >= capacity:
                return value
            bound = float(value)
            total_weight = used_weight
            j = index
            while j < n and total_weight + items[j][1] <= capacity:
                total_weight += items[j][1]
                bound += items[j][2]
                j += 1
            if j < n:
                remaining = capacity - total_weight
                bound += remaining * items[j][2] / items[j][1]
            return bound

        # Heap is a max-priority queue via negative upper bound.
        queue = []
        root_bound = upper_bound(0, 0, 0)
        heapq.heappush(queue, (-root_bound, 0, 0, 0, []))
        best_value = 0
        best_set = []
        explored = 0
        pruned = 0

        while queue:
            neg_bound, index, used_weight, value, chosen = heapq.heappop(queue)
            bound = -neg_bound
            explored += 1
            if bound <= best_value:
                pruned += 1
                continue
            if index == n:
                continue

            app_id, weight, benefit = items[index]

            # Branch 1: include this request if it fits.
            new_weight = used_weight + weight
            new_value = value + benefit
            if new_weight <= capacity:
                new_chosen = chosen + [app_id]
                if new_value > best_value:
                    best_value = new_value
                    best_set = new_chosen
                next_bound = upper_bound(index + 1, new_weight, new_value)
                if next_bound > best_value:
                    heapq.heappush(
                        queue, (-next_bound, index + 1, new_weight,
                                new_value, new_chosen)
                    )
                else:
                    pruned += 1
            else:
                pruned += 1

            # Branch 2: exclude this request.
            exclude_bound = upper_bound(index + 1, used_weight, value)
            if exclude_bound > best_value:
                heapq.heappush(
                    queue, (-exclude_bound, index + 1, used_weight,
                            value, chosen.copy())
                )
            else:
                pruned += 1

        return best_value, best_set, explored, pruned


# -------------------- COMMAND-LINE USER INTERFACE --------------------

def read_int(prompt, minimum=None):
    while True:
        try:
            value = int(input(prompt))
            if minimum is not None and value < minimum:
                print(f"Enter a value of at least {minimum}.")
                continue
            return value
        except ValueError:
            print("Please enter a whole number.")


def main():
    system = GovernanceSystem()
    print("\\nSMART DIGITAL GOVERNANCE MANAGEMENT")
    print("Educational prototype | Local JSON storage")

    while True:
        print("""
1. Add citizen
2. Search citizen
3. Update citizen address
4. Add service application
5. List service applications
6. Update application status
7. View pending requests by priority
8. BFS department/service traversal
9. DFS department/service traversal
10. 0/1 Knapsack using Dynamic Programming
11. Backtracking resource allocation (with request-count limit)
12. Branch and Bound resource allocation
0. Exit
""")
        choice = input("Enter choice: ").strip()

        if choice == "1":
            cid = input("Citizen ID: ").strip()
            name = input("Name: ").strip()
            age = read_int("Age: ", 1)
            address = input("Address: ").strip()
            ok, message = system.add_citizen(cid, name, age, address)
            print(message)

        elif choice == "2":
            cid = input("Citizen ID to search: ").strip()
            record = system.find_citizen(cid)
            print(record if record else "Citizen not found.")

        elif choice == "3":
            cid = input("Citizen ID: ").strip()
            address = input("New address: ").strip()
            print("Updated." if system.update_citizen_address(cid, address)
                  else "Citizen not found.")

        elif choice == "4":
            app_id = input("Application ID: ").strip()
            service = input("Service name: ").strip()
            department = input("Department: ").strip()
            cost = read_int("Resource cost (Rs.): ", 1)
            benefit = read_int("Benefit/priority score: ", 0)
            priority = read_int("Queue priority (1 = highest): ", 1)
            ok, message = system.add_application(
                app_id, service, department, cost, benefit, priority
            )
            print(message)

        elif choice == "5":
            system.list_applications()

        elif choice == "6":
            app_id = input("Application ID: ").strip()
            status = input("New status (Pending/Under Review/Approved/Rejected): ").strip()
            print("Status updated." if system.update_application_status(app_id, status)
                  else "Application not found.")

        elif choice == "7":
            ordered = system.process_priority_queue()
            if not ordered:
                print("No pending requests.")
            for app_id, priority, service in ordered:
                print(f"{app_id} | Priority {priority} | {service}")

        elif choice in ("8", "9"):
            print("Available graph nodes:")
            for node in system.graph:
                print("-", node)
            start = input("Start node (default: Citizen Help Desk): ").strip()
            if not start:
                start = "Citizen Help Desk"
            result = system.bfs(start) if choice == "8" else system.dfs(start)
            print(("BFS" if choice == "8" else "DFS") + " traversal:")
            print(" -> ".join(result) if result else "Node not found.")

        elif choice == "10":
            capacity = read_int("Enter available budget/resource capacity (Rs.): ", 0)
            value, selected = system.knapsack_dp(capacity)
            print("Maximum total benefit:", value)
            print("Selected application IDs:", selected)

        elif choice == "11":
            capacity = read_int("Enter available budget/resource capacity (Rs.): ", 0)
            max_requests = read_int("Maximum number of requests allowed: ", 0)
            value, selected, explored = system.backtracking_allocation(
                capacity, max_requests
            )
            print("Maximum total benefit:", value)
            print("Selected application IDs:", selected)
            print("Search states explored:", explored)

        elif choice == "12":
            capacity = read_int("Enter available budget/resource capacity (Rs.): ", 0)
            value, selected, explored, pruned = system.knapsack_branch_bound(capacity)
            print("Maximum total benefit:", value)
            print("Selected application IDs:", selected)
            print("Search states explored:", explored)
            print("Branches pruned:", pruned)

        elif choice == "0":
            system.save_data()
            print("Data saved. Exiting.")
            break
        else:
            print("Invalid choice. Select an option from the menu.")


if __name__ == "__main__":
    main()

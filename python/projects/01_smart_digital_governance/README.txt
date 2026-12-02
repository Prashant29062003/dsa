# Smart Digital Governance Management – Runnable Python Prototype

## Requirements
- Python 3.9 or newer
- No third-party packages are required.

## Run
1. Extract the ZIP folder.
2. Open a terminal/command prompt in this folder.
3. Run:

   python smart_digital_governance.py

   On some Windows installations, use `py smart_digital_governance.py`.

4. Use the numbered menu. The program creates `governance_data.json` in the same folder to save records.

## Included working modules
- Citizen record creation, search and address update.
- AVL tree index for citizen IDs.
- Service application creation, listing and status update.
- Heap-based priority queue for pending requests.
- BFS and DFS over department/service relationships.
- 0/1 Knapsack using Dynamic Programming.
- Backtracking resource allocation with a maximum-request constraint.
- Branch and Bound 0/1 Knapsack with a fractional upper bound and pruning.

## Demonstration dataset
The four sample service requests are from the project's Progress Report II:
R01: cost 10000, benefit 80
R02: cost 8000, benefit 65
R03: cost 12000, benefit 90
R04: cost 6000, benefit 50

The Progress Report II does not state a budget. Entering Rs. 20,000 is an illustrative test assumption, not a real department allocation.

## Suggested screenshot sequence for Appendix 18.8
1. Run the program and show the main menu.
2. Add a citizen (use fictional data), then search for that citizen.
3. Update the citizen address and search again.
4. List the four sample service requests.
5. Show the pending request priority order.
6. Run BFS and DFS from `Citizen Help Desk`.
7. Run Knapsack with capacity `20000`.
8. Run Backtracking with capacity `20000` and maximum requests `2`.
9. Run Branch and Bound with capacity `20000`.
10. Show the `governance_data.json` file to demonstrate local persistence.

## Important academic note
This is a runnable educational prototype aligned with the algorithm topics discussed in the project reports. It is not connected to any real government portal or database. The advanced-structure concepts Red-Black Tree, B-Tree, B+ Tree, Binomial Heap and Fibonacci Heap are not implemented in this program; do not claim they are implemented. The priority queue uses Python's standard heap library, and the citizen index is an AVL tree.

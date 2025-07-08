class Stack:
    def __init__(self):
        self.stack = []

    def push(self, item):
        return self.stack.append(item)

    def pop(self):
        if not self.is_empty():
            return self.stack.pop()
    
    def peek(self):
        if not self.is_empty():
            return self.stack[-1]
    
    def is_empty(self):
        return len(self.stack) == 0


if __name__ == "__main__":
    s = Stack()
    s.push("Prashant")
    s.push(1)
    s.push(-29)
    s.peek()
    print("Top element (peek):", s.peek())
    print("Popped:", s.pop())
    print("Is stack empty?", s.is_empty())
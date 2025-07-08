class QueueUsingStacks:
    def __init__(self):
        self.stack1 = []
        self.stack2 = []
    
    def enqueue(self, item):
        self.stack1.append(item)

    def dequeue(self):
        if not self.stack2:
            while self.stack1:
                self.stack2.append(self.stack1.pop())
        return self.stack2.pop() if self.stack2 else None
    
    def __repr__(self):
        if self.stack2:
            current = self.stack2[::-1] + self.stack1
        else:
            current = self.stack1
        return f'Queue: {current}'


if __name__ == "__main__":
    q = QueueUsingStacks();
    q.enqueue(2)
    q.enqueue(3)
    print(q)
    q.dequeue()
    print(q)
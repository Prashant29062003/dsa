class myArray:
    def __init__(self):
        self.length = 0
        self.data = {}

    # This method defines what gets printed when we print an object of this class
    def __repr__(self):
        items = []
        for i in range(self.length):
            items.append(repr(self.data[i]))
        return "[" + ", ".join(items) + "]"
    
    def push(self, item):
        self.data[self.length] = item
        self.length += 1
        return self.length
    
    def get(self, pos):
        if pos < 0 or pos >= self.length:
            print("Enter the right position.")
            return -1
        return self.data[pos]
    
    def pop(self):
        lastItem = self.data[self.length - 1]
        del self.data[self.length - 1]
        self.length -= 1
        return lastItem
    
    def shift(self):
        if self.length == 0:
            print("ERROR: Array is empty, cannot shift.")
            return None
        
        firstItem =  self.data[0]

        # re-indexing
        for i in range(self.length-1):
            self.data[i] = self.data[i+1]

        del self.data[self.length - 1]
        self.length -= 1
        return firstItem

if __name__ == "__main__":
    arr = myArray()
    arr.push("Banana")
    arr.push("mango1")
    arr.push("mango2")
    print(arr)

    arr.shift()

    print(arr)
    

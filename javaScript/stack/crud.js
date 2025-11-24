// Stack

class stack{
    constructor() {
        this.items = [];
    }

    // CREATE
    push(value) {this.items.push(value);}   // O(1)

    // READ
    peek() { return this.items[this.items.length - 1];} // O(1)

    // UPDATE
    update(value) {this.items[this.items.length - 1] = value; } // O(1)

    // DELETE
    pop() { this.items.pop(); } //O(1)
}

let myStack = new stack();
myStack.push(23);
myStack.push(2);
myStack.push(4);
myStack.push(40);
myStack.push(41);

console.log(myStack.peek())

myStack.pop()
console.log(myStack.peek())

myStack.update(90);
console.log(myStack.peek())

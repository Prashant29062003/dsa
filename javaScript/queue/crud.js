// QUEUE

class queue{
    constructor() {
        this.items = [];
    }

    // CREATE
    enqueue(value) {
        this.items.push(value);
    }

    // READ
    front() {
        return this.items[0];
    }

    // UPDATE
    update(value) {
        this.items[0] = value;
    }

    // DELETE
    dequeue(){
        return this.items.shift();
    }
}
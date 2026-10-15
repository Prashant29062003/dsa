// ⭐ Basic Level

// Create a linked list and display it.
class Node {
    constructor(value){
        this.value = value;
        this.next = null;
    }
}

class LinkedList {
    constructor(){
        this.head = null;
    }

    insertEnd(data){
        let newNode = new Node(data);

        if(!this.head){
            this.head = newNode;
            return;
        }
        
        let cur = this.head;
        while(cur.next){
            cur = cur.next;
        }

        cur.next = newNode;
    }

    print(){
        let cur = this.head;
        let out = "";

        while(cur){
            out += cur.value + " -> ";
            cur = cur.next;
        }

        console.log(out + "null");
    }
}

let l1 = new LinkedList();
l1.insertEnd(10);
l1.insertEnd(1);
l1.insertEnd(0);
l1.insertEnd(2);
l1.print();

// Insert at beginning.
LinkedList.prototype.insertBegining = function(data) {
    const newNode = new Node(data);
    newNode.next = this.head;
    this.head = newNode;
}

l1.insertBegining(34);
l1.print();

// Insert at end.
LinkedList.prototype.insertEnd = function(data){
    let newNode = new Node(data);

    if(!this.head){
        this.head = newNode;
        return;
    }

    let cur = this.head;
    while(cur.next){
        cur = cur.next;
    }

    cur.next = newNode;
}

// Insert at a given index.
LinkedList.prototype.insertAtIndex = function(data, pos){
    if(pos === 0){
        return this.insertBegining(data);
    }
    let newNode = new Node(data);
    let curr = this.head;
    let i = 0;

    while(i < pos - 1 && curr){
        curr = curr.next;
        i++;
    }

    if(!curr) return;

    newNode.next = curr.next;
    curr.next = newNode;
}

// Delete first node.
LinkedList.prototype.deleteFirstNode = function(){
    let curr = this.head;
    if(!curr){
        return
    }
    if(!curr.next){
        this.head = null;
    }
    
}

// Delete last node.

// Count nodes.

// Search an element in list.

// ⭐ Medium Level

// Reverse a linked list (iterative).

// Reverse a linked list (recursive).

// Find middle element (slow-fast pointer).

// Detect loop in LL (Floyd’s cycle detection).

// Remove loop in LL.

// Merge two sorted linked lists.

// Sort a linked list (merge sort).

// Find intersection point of two lists.

// ⭐ Advanced Level

// Add two numbers represented by linked lists.

// Rotate linked list by k nodes.

// Check if linked list is palindrome.

// Flatten a multi-level linked list.

// Clone a linked list with random pointers.
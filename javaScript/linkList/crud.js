// Link list 
// CREATE
class Node {
    constructor(value){
        this.value = value;
        this.next = null;
    }
}

class LinkedList {
    constructor() {
        this.head = null;
    }

    // CREATE(insert)
    // TC: Head insert = O(1), Tail insert = O(n)
    insertHead(value){
        const newNode = new Node(value);
        newNode.next = this.head;
        this.head = newNode;
    }

    insertAtEnd(value){
        const newNode = new Node(value);

        if(!this.head){
            this.head = newNode;
            return;
        }

        let temp = this.head;
        while(temp.head) temp = temp.next;

        temp.next = newNode;
    }

    // READ -> TC: O(n)
    print(){
        let temp = this.head;
        while(temp) {
            console.log(temp.value);
            if(temp.next){
                console.log("-> ")
            }
            temp = temp.next;
        }
    }

    // UPDATE
    update(index, newValue){
        let temp = this.head;
        let i = 0;

        while(temp && i < index){
            temp = temp.next;
            i++;
        }

        if(temp) temp.value = newValue;
    }
    
    // DELETE HEAD
    deleteHead(){
        this.head = this.head.next;
    }

    // DELETE BY VALUE
    delete(value){
        if(!this.head) return;

        if(this.head.value === value){
            this.head = this.head.next;
            return;
        }

        let temp = this.head;
        while(temp.next && temp.next.value !== value){
            temp = temp.next;
        }

        if(temp.next) temp.next = temp.next.next;
    }

}

let myLinkedList = new LinkedList();
myLinkedList.insertHead("Prashant Kumar");
myLinkedList.insertAtEnd("The Fool does not belongs to this era.");
myLinkedList.print();
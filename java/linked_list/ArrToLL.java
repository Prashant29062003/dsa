class Node {
    int data;
    Node next;

    Node(int data, Node next){
        this.data = data;
        this.next = next;
    }
    Node(int data){
        this.data = data;
        this.next = null;
    }
}

public class ArrToLL{
    private static Node ArrToAll(int[] arr){
        Node head = new Node(arr[0]);
        Node mover = head;
        for(int i = 1;i < arr.length; i++){
            Node temp = new Node(arr[i]);
            mover.next = temp;
            mover = temp;
        }
        return head;
    }
    private static void displayLL(Node head){
        Node temp = head;
        while(temp != null){
            System.out.print(temp.data);
            if(temp.next != null){
                System.out.print(" -> ");
            }
            temp = temp.next;
        }
    }
    private static int lengthLL(Node head){
        int len = 0;
        Node temp = head;
        while(temp != null){
            len++;
            temp = temp.next;
        }
        return len;
    }
    private static int elementExists(Node head, int key){
        for(Node curr = head; curr != null; curr = curr.next){
            if(curr.data == key) return 1;
        }
        return 0;
    }

    private static Node deleteHead(Node head){
        if(head == null) return head;
        head = head.next;
        return head;
    }
    private static Node deleteTail(Node head){
        if(head == null || head.next == null) return null;

        Node temp = head;
        while(temp.next.next != null){
            temp = temp.next;
        }
        temp.next = null;
        return head;
    }
    private static Node deleteKthElem(Node head, int k){
        if(head == null) return head;
        if(k == 1){
            Node temp = head;
            head = head.next;
            return head;
        }
        Node temp = head; Node prev = null;
        int count = 0;
        while(temp != null){
            count++;
            if(count == k){
                prev.next = prev.next.next;
                break;
            }
            prev = temp;
            temp = temp.next;
        }
        return head;
    }
    public static void main(String[] args){
        int[] arr = {29, 2, 3, 4, 5};
        Node head = ArrToAll(arr);
        // Print the linked list
        displayLL(head);
        System.out.println("\nLength of LL is: " + lengthLL(head));
        // for(Node curr = head; curr != null; curr = curr.next){
        //     System.out.print(curr.data + " -> ");
        // }
        int key = 3;
        System.out.println("Element " + key + " exists: " + elementExists(head, key));

        // System.out.println("Deleting head...");
        // head = deleteHead(head);
        // displayLL(head);

        // System.out.println("\nDeleting tail...");
        // head = deleteTail(head);    
        // displayLL(head);

        int k = 2;
        System.out.println("\nDeleting " + k +" position element...");
        head = deleteKthElem(head, k);    
        displayLL(head);
    }
}
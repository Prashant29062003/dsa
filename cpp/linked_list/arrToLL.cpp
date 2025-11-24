#include <iostream>
#include <vector>
// #include <string>
// #include <algorithm>
// #include <map>
// #include <set>

using namespace std;

class Node{
    public:
        int data;
        Node* next;

        Node(int data, Node* next = nullptr){
            this->data = data;
            this->next = next;
        }
};

Node* ArrToLL(vector<int> &arr ){
    if(arr.size() == 0) return nullptr;

    Node* head = new Node(arr[0]);
    Node* mover = head;
    for(int i = 1;i < arr.size();i++){
        Node* temp = new Node(arr[i]);
        mover->next = temp;
        mover = temp;
    }
    return head;
}

int lengthOfLL(Node* head){
    int count = 0;
    for(Node* mover = head; mover != nullptr; mover = mover->next){
        count++;
    }
    return count;
}

void displayLL(Node* head){
    Node* temp = head;
    while(temp){
        if(temp->next != nullptr){
            cout<< temp->data << " -> ";
        }
        cout<< temp->data;
        temp = temp->next;
    }
}

int elementExists(Node* head, int key){
    Node* temp = head;
    while(temp){
        if(temp-> data == key) return 1;
        temp = temp->next;
    }
    return 0; 
}

Node* removeNode(Node* head){
    if(head == NULL) return head;
    Node* temp = head;
    head = head->next;
    delete temp;
    return head;
    
}

Node* deleteTail(Node* head){
    if(head == NULL || head->next == NULL) return NULL;

    Node* temp = head;
    while(temp->next->next != NULL){
        temp = temp->next;
    }
    delete temp->next;
    temp->next = NULL;
    return head;
}
Node* deleteKthElement(Node* head, int k){
    if(head == NULL) return head;
    if(k == 1) {
        Node* temp = head;
        head = head->next;
        delete temp;
        return head;
    }
    Node* temp = head; Node* prev = NULL;
    int count = 0;
    while(temp){
        count++;
        if(count == k){
            prev->next = prev->next->next;
            delete temp;
            break;
        }
        prev = temp;
        temp = temp->next;
    }
    return head;
}
int main() {
    vector<int> arr = {1,2,3,4,5};
    Node* head = ArrToLL(arr);
    // cout<< head->data << endl;

    // for(Node* mover = head; mover != nullptr;mover = mover->next){
    //     cout<< mover->data << "-> ";
    // }

    // Node* temp = head;
    // while(temp){
    //     cout<< temp->data << "-> ";
    //     temp = temp->next;
    // }

    cout<< "Linked List is: ";
    displayLL(head);
    cout<< "\nLength of LL is: " << lengthOfLL(head) << endl;

    // cout<< "Delete first node: " << endl;
    // head = removeNode(head);
    // displayLL(head);

    // cout<< "\nDelete last node: " << endl;
    // head = deleteTail(head);
    // displayLL(head);
    
    cout<< "\nDelete kth node: " << endl;
    head = deleteKthElement(head, 3);
    displayLL(head);

    return 0;
}

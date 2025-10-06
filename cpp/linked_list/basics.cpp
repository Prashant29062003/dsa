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


int main() {
    vector<int> arr = {29,2,3,4,5};
    Node* y = new Node(arr[0], nullptr);
    cout<< y->data << endl;
    return 0;
}

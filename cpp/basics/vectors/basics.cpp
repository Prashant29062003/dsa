#include <iostream>
#include <vector>
using namespace std;
// Driver function
int main()
{
    // Syntax :-
    // 1
    // vector<int> vec; // size = 0

    // 2
    // vector<int> vec = {1,2,3};  // size = 3
    // cout<< vec[1] << endl;

    // 3
    // vector<int> vec(size_of_vector, value_of_vector_at_current_index);
    vector<int> vec(4, 0);
    // cout<< vec[0]<< endl;  // 0
    // cout<< vec[1]<< endl;  // 0
    // cout<< vec[2]<< endl;  // 0
    // cout<< vec[3]<< endl;  // 0

    // using for each loop
    for(int i: vec){
        cout<< i<< " ";
    }

    vector<char> vecChar = {'a','b','c','d','e'};
    cout<< endl;
    for(char ch : vecChar){
        cout<< ch<< " ";
    }
    
    cout<< "\nsize: "<< vecChar.size()<< endl;

    // ---------------- vector operations -------------------- 

    // --------- add/push_back operation ------------
    vecChar.push_back('f');
    cout<< "size after push_back operation of '" <<vecChar[5]<< "': "<< vecChar.size()<< endl;


    cout<< endl;
    vector<int> vecNum;
    vecNum.push_back(12);  // <-------- push_back syntax 
    vecNum.push_back(23);
    vecNum.push_back(49);
    vecNum.push_back(24);
    vecNum.push_back(90);
    cout<< "vector after push operation: ";
    for(int i : vecNum){
        cout<< i<< " ";
    }
    cout<<"\nsize: "<<  vecNum.size()<< endl;
    
    // --------- delete / pop_back operation -----------
    vecNum.pop_back();  // <-------- pop_back syntax
    cout<< "vector after pop operation: ";
    for(int i : vecNum){
        cout<< i<< " ";
    }
    cout<<"\nsize: "<<  vecNum.size()<< endl;

    // --------- front operation -----------
    cout<<"vector front element: "<< vecNum.front() << endl;
    // --------- back operation -----------
    cout<<"vector back element: "<< vecNum.back() << endl;
    // --------- at operation -----------
    cout<<"vector at index: "<< vecNum.at(4) << endl;


    return 0;
}
#include<iostream>
using namespace std;

int totalMarks(int marks[], int size){
    int total = 0;

    for(int i = 0;i< size;i++){
        total += marks[i];
    }
    return total;
}

int main()
{
    // int marks[5] = {90,99,89,95,100};
    // int numArr = sizeof(marks) / sizeof(marks[0]);

    // for (int i = 0; i < numArr; i++)
    // {
    //     cout<< marks[i] << endl;
    // }
    
    int size = 5;
    int marks[size];

    cout<< "Enter the array elements: " << endl;
    for (int i = 0; i < size; i++)
    {
        cout<< "Enter the element: ";
        cin>> marks[i];
    }

    // show array
    cout<< "Your array elemnts: "<< endl;
    cout<< "------------------------\n";
    for (int i = 0; i < size; i++)
    {
        cout<< marks[i] << "\t";
    }

    int total = totalMarks(marks,size);

    cout << "\ntotal marks: "<< total<<endl;
    
    
    return 0;
}
#include <iostream>

using namespace std;

struct Array{
    int* A;
    int size;
    int length;
};

void Display(struct Array arr){
    cout<< "\nElements of the array: ";
    for(int i = 0; i< arr.length;i++){
        cout<< arr.A[i];
        if(i < arr.length - 1){
            cout<< ", ";
        }
    }
    cout<< "endl";
}

void Append(struct Array* arr, int x){
    if(arr->length < arr->size){
        arr->A[arr->length++] = x;
    }
}

void Insert(struct Array* arr, int idx, int x){
    if(idx <= arr->length && idx >= 0){
        for(int i = arr->length; i > idx; i--){
            arr->A[i] = arr->A[i - 1];
        }
        arr->A[idx] = x;
        arr->length++;
    }
}

int Delete(struct Array* arr, int idx){
    int x = arr->A[idx];
    if(idx >= 0 && idx <= arr->length){
        for(int i = idx; i < arr->length - 1; i++){
            arr->A[i] = arr->A[i + 1];
            arr->length--;
        }
        return x;
    }
}
int main(){

    struct Array arr;

    cout<<"Enter the size of Array: ";
    cin>> arr.size;

    cout<<("Enter the length of array: ");
    cin>> arr.length;
    
    arr.A = new int[arr.size];
    
    cout<<("Enter the elements of array: ");
    for(int i = 0; i < arr.length; i++){
        cin>>arr.A[i];
    }
    // cout<<("elements of array: ");
    // for(int i = 0; i < arr.length; i++){
    //     cout<<arr.A[i];
    //     if(i < arr.length - 1){
    //         cout<< ", ";
    //     }
    // }


    Append(&arr, 4);
    Insert(&arr, 2, 34);
    Display(arr);

    int deltetedElem = Delete(&arr, 2);


    delete[] arr.A;
    arr.A = nullptr;

    return 0;
    
}
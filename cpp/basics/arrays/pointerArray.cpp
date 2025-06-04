#include <iostream>
using namespace std;

int* prepareMyOrders(int orders){
    int* prepare = new int[orders];
    for(int i = 0;i< orders;i++){
        prepare[i] = (i+1)*10;
    }
    return prepare;
}
int main()
{
    int size =9;
    int* data = prepareMyOrders(size);
    
    for (int i = 0; i < size; i++)
    {
        cout<< "data "<< i+1<< " has "<< data[i] << " only.\n";
    }
    
    // after use of "new" keyword to create data in dynamic memeory we have to intentionaly "delete" that data from dynamic mem to clean the memory.
    delete[] data;

    return 0;
}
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
    int prepareMyOrders(size);
    return 0;
}
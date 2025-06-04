#include<iostream>
using namespace std;

int main(){
    //bitwise operator
    int num1 = 5;   //0101

    cout<<(num1<<1)<<endl; //10
    cout<<(num1>>1)<<endl; //2


    int num2 = 8;   //1000
    cout<<(num1&num2)<<endl;    //0
    cout<<(num1|num2)<<endl;    // 1101 = 13
    

    // misclanious operator
    int a = 4;
    cout<<sizeof(a)<<endl;

    char name = 'd';
    cout<<sizeof(name)<<endl;

    bool flag;
    a == name? flag= true: flag= false;
    cout<<flag<<endl;   //0
    

    cout<< &a<<endl;

    //post and pre increament/decrement
    int x = 6;
    cout<<(x++)<<endl;  //6
    int y= 5;
    cout<<(--y)<<endl;  //4
    cout<<(x+y)<<endl;  //11 as (x++) --> post increment i.e. increment by 1 but after returning

    
    return 0;
}
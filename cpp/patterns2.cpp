#include<iostream>
using namespace std;

int main(){
    cout<<"alphabetic diamond";

    int n;
    cout<<"enter number: ";
    cin>>n;
    cout<<"\n";
    char ch='A';
    // cout<<x<<endl;
    for(int i=1;i<=n;i++){
        for(int j=0;j<i;j++){
            cout<<char(ch+j);
        }
    }

    return 0;
}
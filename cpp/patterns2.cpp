#include<iostream>
using namespace std;

int main(){
    cout<<"alphabetic diamond: "<<endl;

    int n;
    cout<<"enter number: ";
    cin>>n;
    cout<<"\n";
    int sum = 0;
    for(int i = 1;i<=n;i++){
        sum+=i;
    }
    cout<<sum<<"\n";
    
    return 0;
}

#include<iostream>
using namespace std;

int main(){

    //  Rectangle pattern
    // for(int i = 0; i< 3; i++){
    //     for(int j = 0; j<6; j++){
    //         cout<<"*";
    //     }
    //     cout<<endl;
    // }

    // hollow Rectangle
    // int n,m;
    // cin>>n>>m;
    // for(int i = 1;i<=n;i++){
    //     for(int j=1;j<=m;j++){
    //         if(j==1 || j==m || i==n || i==1){
    //             cout<<"*";
    //         }else{
    //             cout<<" ";
    //         }
    //     }
    //     cout<<endl;
    // }

    // //  LHS -right triangle
    // for(int i=0;i<4;i++){
    //     for(int j=0;j<i+1;j++){
    //         cout<<"* ";
    //     }
    //     cout<<endl;
    // }

    //  inverted LHS - right triangle
    // for(int i=4;i>=1;i--){
    //     for(int j=1;j<=i;j++){
    //         cout<<"*";
    //     }
    //     cout<<endl;
    // }
    // alternate method
    // for(int i=1;i<=4;i++){
    //     for(int j=1;j<=(4-i+1);j++){
    //         cout<<"*";
    //     }
    //     cout<<endl;
    // }
    
    //  triangle
    // int n;
    // cin>>n;
    // for(int i=1;i<=n;i++){
    //     for(int j =1;j<=(n-i);j++){
    //         cout<<" ";                
    //     }
    //     for(int j=1;j<=((2*i)-1);j++){
    //         cout<<"*";
    //     }
    //     cout<<endl;
    // }


    //  Numerical rectangular pattern
    // int x;
    // cin>>x;
    // for(int i=1;i<=x;i++){
    //     for(int j=i;j<=x;j++){
    //         cout<<j<<" ";
    //     }
    //     for(int j=1;j<=i-1;j++){
    //         cout<<j<<" ";
    //     }
    //     cout<<endl;
    // }

    //  practice
    for(int i=1;i<=4;i++){
        for(int j=1;j<=6;j++){
            cout<<j;
        }
        cout<<endl;
    }

    for(int i =1;i<=4;i++){
        for(int j=1;j<=6;j++){
            if(i==1 || j==1 || i==4 || j==6){
                cout<<j;
            }else{
                cout<<" ";
            }
        }
            cout<<endl;
    }

    for(int i=1;i<=4;i++){
        for(int j = 1;j<=6;j++){
            if((i+j)%2==0){
                cout<<1;
            }else {
                cout<<2;
            }
        }
        cout<<endl;
    }
    //Numerical trangle
    for(int i=1;i<=4;i++){
        for(int j=1;j<=i;j++){
            cout<<j;
        }
        cout<<endl;
    }

    for(int i=1;i<=4;i++){
        for(int j = 1;j<=(4-i);j++){
            cout<<" ";
        }
        for(int j=1;j<=i;j++){
            cout<<j;
        }
        for(int j=i-1;j>=1;j--){
            cout<<j;
        }
        cout<<endl;
    }

    //  RHS -right triangle
    // for(int i=0;i<4;i++){
    //     for(int j= 0; j>4;j++){
    //         if()
    //     }
    // }

    for(int i = 1;i<=6;i++){
        for(int j=1;j<=6-i;j++){
            cout<<" ";
        }
        for(int j=1;j<=i;j++){
            if(j==1 || i==6){
                cout<<i;
            }
            else{
                cout<<" ";
            }
        }
        for(int j=i-1;j>=1;j--){
            if(j==1 || i==6){
                cout<<i;
            }
            else{
                cout<<" ";
            }
        }
        cout<<endl;
    }
    return 0;
}
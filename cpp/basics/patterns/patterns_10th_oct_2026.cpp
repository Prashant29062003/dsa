#include<iostream>
using namespace std;

int main(){

    // 1. 
    // for (int i = 1; i <= 5; i++ ){
    //     for (int j = 1; j <= 5; j++){
    //         cout<< i << " ";
    //     }
    //     cout<< endl;
    // }

    // 2. 
    // for (int i = 1;i <= 5; i++){
    //     for (int j = 5; j >= 1; j--){
    //         cout << j << " ";
    //     }
    //     cout<< endl;
    // }

    // 3. 
    // for (int i = 1; i <= 5; i++){
    //     for(int j = 1; j <= 5; j++){
    //         cout << (j * j) << " ";
    //     }
    //     cout<< endl;
    // }

    // 4. 
    // for (int i = 1; i <= 5; i++){
    //     char name = 'a' + (i - 1);
    //     for (int j = 1; j <= 5; j++){
    //         cout<< name << " ";
    //     }
    //     cout<< endl;
    // }

    // 5. 
    // for (int i = 1; i <= 5; i++){
    //     for (int j = 1; j <= 5; j++){
    //         char name = 'a' + (j - 1);
    //         cout << name << " ";
    //     }
    //     cout << endl;
    // }

    // 6. 
    // int x = 1;
    // for (int i = 1; i <=5; i++){
    //     for (int j = 1; j <= 5; j++){
    //         cout<< x << " ";
    //         x += 1;
    //     }
    //     cout<< endl;
    // }

    // 7. 
    // for (int i = 1; i <= 5; i++){
    //     for (int j = 1; j <= i; j++){
    //         cout<< "* ";
    //     }
    //     cout<< endl;
    // }

    // 8. 
    // 1
    // 1 2
    // 1 2 3
    // 1 2 3 4
    // 1 2 3 4 5
    for (int i = 1; i <= 5; i++){
        for(int j = 1; j <= i; j++){
            cout << j << " ";
        }
        cout<< endl;
    }

    // 9. 
    // 1
    // 2 2
    // 3 3 3
    // 4 4 4 4
    // 5 5 5 5 5
    for (int i = 1; i <= 5; i ++){
        for (int j = 1; j <= i; j++){
            cout<< i << " ";
        }
        cout<< endl;
    }

    // 10.
    // 1
    // 2 1
    // 3 2 1 
    // 4 3 2 1 
    // 5 4 3 2 1 
    for (int i = 1; i <= 5; i++){
        for (int j = i; j >= 1; j -= 1){
            cout << j<< " ";
        }
        cout<< endl;
    }

    // 11.
    // a
    // b b
    // c c c
    // d d d d
    // e e e e e
    for (int i = 1; i <= 5; i++){
        char name = 'a' + (i - 1);
        for (int j = 1; j <= i; j++){
            cout<< name<< " ";
        }
        cout<< endl;
    }

    // 12.
    // a
    // a b
    // a b c
    // a b c d
    // a b c d e
    for (int i = 1; i <=5; i ++){
        for (int j = 1; j <=i; j++){
            char name = 'a' + (j - 1);
            cout<< name << " ";
        }
        cout<< endl;
    }

    // 13. 
    // * * * * *
    // * * * * 
    // * * * 
    // * *
    // * 
    int n = 5;
    for (int i = 1; i <= n; i++){
        for (int j = 1; j <= (n - i + 1); j++){
            cout<< "* ";
        }
        cout<< endl;
    }
    return 0;
}
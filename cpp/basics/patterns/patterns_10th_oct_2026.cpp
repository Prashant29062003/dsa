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

    // 14.
    // 1 2 3 4 5 
    // 1 2 3 4 
    // 1 2 3 
    // 1 2 
    // 1 
    for(int i = 1; i <= 5; i ++){
        for(int j = 1; j<= (5 - i + 1); j++){
            cout<< j << " ";
        }
        cout<< endl;
    }

    // 15.
    // 5
    // 5 4
    // 5 4 3
    // 5 4 3 2
    // 5 4 3 2 1

    for (int i = 1; i <= 5;i++){
        for(int j = 1; j <= i; j++){
            cout<< 5 - (j - 1) << " ";
        }
        cout<< endl;
    }

    // 16.
    //         *
    //       * *
    //     * * *
    //   * * * *
    // * * * * *

    int n2 = 10;
    for(int i = 1; i<=n2;i++){
        for(int j = 1;j <= (n2-i); j++){
            cout<< "  ";
        }
        for(int j = 1;j <= i;j++){
            cout<< "* ";
        }
        cout<< endl;
    }

    // 17. 
    //       1
    //     2 2
    //   3 3 3
    // 4 4 4 4

    int n3 = 4;
    for(int i = 1; i <=n3 ; i++){
        // Space print
        for(int j = 1; j <= (n3-i); j++){
            cout<< "  ";
        }
        // Number print
        for(int j = 1; j <= i; j++){
            cout<< i << " ";
        }
        cout<< endl;
    }

    // 18. 
    //         1
    //       1 2  
    //     1 2 3
    //   1 2 3 4
    // 1 2 3 4 5

    int n4 = 5;
    for(int i = 1;i<= n4;i++){
        for(int j = 1; j<= n4-i;j++){
            cout<< "  ";
        }
        for(int j = 1; j <= i; j++){
            cout<< j << " ";
        }
        cout<< endl;
    }

    // 19.
    //         A
    //       A B  
    //     A B C
    //   A B C D
    // A B C D E
    int n5 = 5;
    for(int i = 1;i <= n5;i++){
        for(int j = 1; j<= n5 - i; j++){
            cout<< "  ";
        }
        for(char name = 'A'; name <= 'A' + (i-1); name += 1){
            cout<< name << " ";
        }
        cout<< endl;
    }

    // 20.
    //         1
    //       2 1
    //     3 2 1
    //   4 3 2 1
    // 5 4 3 2 1
    for(int i = 1;i <= n5; i++){
        for(int j = 1; j <= n5-i;j++){
            cout<< "  ";
        }
        for(int j = i; j>= 1; j--){
            cout<< j << " ";
        }
        cout<< endl;
    }

//         * 
//       * * * 
//     * * * * * 
//   * * * * * * * 
// * * * * * * * * *
    int n6 = 5;
    for (int i = 1; i <= n6; i++){
        for(int j = 1; j <= n6 - i; j++){
            cout<< "  ";
        }
        for(int j = 1; j <= (2*i - 1); j++){
            cout<< "*" << " ";
        }
        cout<< endl;
    }

//         1 
//       1 2 1 
//     1 2 3 2 1 
//   1 2 3 4 3 2 1 
// 1 2 3 4 5 4 3 2 1 
    for (int i = 1; i <= n6; i++){
        for(int j = 1; j <= n6-i; j++){
            cout << "  ";
        }
        for(int j = 1; j <= i; j++){
            cout<< j << " ";
        }
        for (int j = i-1;j >= 1; j--){
            cout<< j << " ";
        }
        cout<< endl;
    }

    // * * * * * * * * * 
    //   * * * * * * * 
    //     * * * * * 
    //       * * * 
    //         * 
    for(int i = n6; i >= 1; i--){
        for(int j = 1; j <= n6-i; j++){
            cout<< "  ";
        }
        for (int j = 1; j <= (2 * i - 1); j++){
            cout<< "* ";
        }
        cout<< endl;
    }

    int x1;
    cout<< "enter number: ";
    cin>> x1;

    cout<< x1 << " is the number for testing.";
    return 0;
}
#include <iostream>

using namespace std;

// ~/ --> n = 4
// 1 2 3 4
// 1 2 3 4
// 1 2 3 4
// 1 2 3 4
int square_1(int n)
{
    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j < n; j++)
        {
            cout << j + 1 << " ";
        }
        cout << endl;
    }
}

// ~/ --> n = 4
// A B C D
// A B C D
// A B C D
// A B C D
int square_aplhabet(int n)
{
    for (int i = 0; i < n; i++)
    {
        char ch = 'A';
        for (int j = 0; j < n; j++)
        {
            cout << ch << " ";
            ch++;
        }
        cout << endl;
    }
}

// ~/ --> n = 3
// 1 2 3
// 4 5 6
// 7 8 9
int square_2(int n)
{
    int num = 1;
    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j < n; j++)
        {
            cout << num << " ";
            num++;
        }
        cout << endl;
    }
}

// ~/ --> n = 4
// 1111
//  222
//   33
//    4
int leftTriangle(int n)
{
    for (int i = 0; i < n; i++)
    {
        // spaces
        for (int j = 0; j < i; j++)
        {
            cout << " ";
        }
        // nums
        for (int j = n - i; j > 0; j--)
        {
            cout << i + 1;
        }
        cout << endl;
    }
}

// ~/ --> n = 5
// 12345
// 1234
// 123
// 12
// 1
int topRightTriangle(int n)
{
    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j < n - i; j++)
        {
            cout << j + 1;
        }
        cout << endl;
    }
}

// ~/
//
// 01
// 101
// 0101
// 101011
// 01
// 101
// 0101
// 10101
int rightTriangle(int n)
{
    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j < i + 1; j++)
        {
            if ((i + j) % 2 == 0)
            {
                cout << 1;
            }
            else
            {
                cout << 0;
            }
        }
        cout << endl;
    }
}

// ~/
//     *****
//    *****
//   *****
//  *****
// *****
int tedhaStars(int n)
{
    for (int i = 0; i < n; i++)
    {
        // spaces
        for (int j = 0; j < n - i - 1; j++)
        {
            cout << " ";
        }

        // stars
        for (int j = 0; j < n; j++)
        {
            cout << "*";
        }
        cout << endl;
    }
}

// ~/
//     1
//    1 2
//   1 2 3
//  1 2 3 4
// 1 2 3 4 5
int numPyramid(int n)
{
    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j < n - i - 1; j++)
        {
            cout << " ";
        }
        for (int j = 0; j < i + 1; j++)
        {
            cout << j + 1 << " ";
        }
        cout << endl;
    }
}

// ~/
//     1
//    212
//   32123
//  4321234
// 543212345
int numPyramid2(int n)
{
    for (int i = 0; i < n; i++)
    {
        // spaces
        for (int j = 0; j < n - i - 1; j++)
        {
            cout << " ";
        }

        for (int j = i + 1; j > 0; j--)
        {
            cout << j;
        }
        if (i != 0)
        {
            for (int j = 2; j < i + 2; j++)
            {
                cout << j;
            }
        }
        cout << endl;
    }
}

// ~/
//    *
//   ***
//  *****
// *******
// *******
//  *****
//   ***
//    *
int diamond(int n)
{
    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j < n - i - 1; j++)
        {
            cout << " ";
        }
        for (int j = 0; j < i + 1; j++)
        {
            cout << "*";
        }
        for (int j = 0; j < i; j++)
        {
            cout<< "*";
        }
        cout<< endl;
    }

    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j < i; j++)
        {
            cout<< " ";
        }
        for (int j = n-i; j > 0; j--)
        {
            cout<< "*";
        }
        for (int j = 0; j < n-i-1; j++)
        {
            cout<< "*";
        }
        cout<< endl;
        
        
    }
    
}


// 
//     *       *       *       *       * 
//   *   *   *   *   *   *   *   *   *   
// *       *       *       *       *     
int wavePattern(int n){
    int num = n/3;
    for (int i = 1; i <= num; ++i) {
        for (int j = 1; j <= 2*n +1; j++)
        {
            if((i+j)%4 == 0 || (i == 2 && j % 4 == 0) ) {
                cout<< "* ";
            }else{
                cout<< "  ";
            }

        }
        

        


        // Move to the next line
        cout << endl;
    }

    
}
int main()
{
    int n = 9;

    // square_1(n);
    // square_aplhabet(n);
    // square_2(n);
    // leftTriangle(n);
    // topRightTriangle(n);
    // rightTriangle(n);
    // tedhaStars(n);
    // numPyramid(n);
    // numPyramid2(n);
    // diamond(n);
    wavePattern(n);
    return 0;
}
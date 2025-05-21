#include <iostream>
using namespace std;
int maxValue = INT64_MIN;
// Driver function
int main()
{
    // max sum array sum
    // [1,2,3,4,5] => [1,2] or [1] or [1,2,3,4,5] or [3,4] so on...

    // sub array concept:-
    // 1 12 123 1234 12345 
    // 2 23 234 2345 
    // 3 34 345 
    // 4 45 
    // 5 
    int n =5;
    int arr[n] = {1,2,3,4,5};
    for (int st = 0; st < n; st++)
    {
        for (int end = st; end < n; end++)
        {
            for (int i = st; i <= end; i++)
            {
                cout<< arr[i];
            }
            cout<< " ";
        }
        cout<<endl;
    }
    

    
    return 0;
}
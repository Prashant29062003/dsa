#include <iostream>
using namespace std;
int smallest = INT8_MAX;
int largest = INT8_MIN;
int main()
{
    int size = 5;
    int nums[size] = {5,29,-73,-89,92};

    int lPos = 0, sPos = 0;

    // smallest
    for (int i = 0; i < size; i++)
    {
        // if (nums[i] < smallest)
        // {
        //     smallest = nums[i];
        // }

        // shorthand
        smallest = min(nums[i], smallest);
        if(nums[i] == smallest) {
            sPos = i;
            ++sPos;
        }

        // largest
        largest = max(nums[i], largest);
        if(nums[i] == largest) {
            lPos = i;
            ++lPos;
        }
    }
    
  
    
    cout<< "Arrays are: " << endl;
    for (int i = 0; i < size; i++)
    {
        cout<< nums[i] << "\t";
    }
    
    cout<< "\n--smallest number: "<< smallest << " - position: "<< sPos << endl;
    cout<< "--largest number: "<< largest << " - position: "<< lPos << endl;
    

    return 0;
}
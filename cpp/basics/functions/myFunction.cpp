// returnType functionName(parameters){
//     // function body
// }

#include <iostream>
using namespace std;

// function declaration
void sumOfNum(int sum);

// overloading and default parameters
void sumOfNum(string define = "eg."){
    cout << "definition:"<<  "sum of two numbers: "<< define <<": 2+4 " << endl;
}

int checkTemp(int temp){
    return temp;
}
int main(){

    cout<< checkTemp(45) << endl;
    // sumOfNum(3495);
    // sumOfNum("example");

    // default parameter
    sumOfNum();
    return 0;
}


// function definition
void sumOfNum(int sum ){
    sum = 3+5;
    cout<< "sum of numbers are:" << sum<< endl;
}
#include <iostream>
using namespace std;
// ---------------
int squarePattern(int n){
    for(int i = 1; i<= n; i++){
        for(int j = 1; j<=n;j++ ){
            std:: cout<< j;
        }
        std:: cout<< std::endl;
    }
}

int squareStar(int n){
    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j < n; j++)
        {
            std::cout<< "* ";
        }
        std::cout<< std:: endl;
    }
    
}

int squareAlphabet(int n){
    for(int i = 0; i<n;i++){
        char ch = 'A';
        for(int j=0;j<n;j++){
            std::cout<< ch << " ";
            ch++;
        }
        std::cout<< std:: endl;
    }
}
// ---------------

// ---------------
int squarePatternDiffNum(int n){
    int num = 1;
    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j < n; j++)
        {
            std::cout << num << " ";
            num++;
        }
        std::cout<< std:: endl;
        
    }
    
}

int trianglePattern(int n){
    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j < i+1; j++)
        {
            cout<< "* ";
        }
        cout<< endl;
    }
    
}

int triangleNum(int n){
    for(int i = 1; i<= n;i++){
        for(int j = 1;j<= i;j++){
            cout<< i << " ";
        }
        cout<< endl;
    }
}

int triangleAplhabet(int n){
    char ch = 'A';
    for(int i = 1; i<= n;i++){
        for(int j = 1;j<= i;j++){
            cout<< ch << " ";
        }
        ch++;
        cout<< endl;
    }
}

int reverseTriangleNum(int n){
    for (int i = 0; i < n; i++)
    {
        for (int j = i+1; j > 0; j--)
        {
            cout<< j;
        }
        cout<< endl;
    }
    
}
// ---------------

int Floyd_Triangle(int n){
    int num = 1;
    for(int i=0;i< n;i++){
        for (int j = 0; j < i+1; j++)
        {
            cout<< num << " ";
            num++;
        }
        cout<< endl;
    }
}

int Floyd_TriangleAlphabet(int n){
    char ch = 'A';
    for(int i=0;i< n;i++){
        for (int j = 0; j < i+1; j++)
        {
            cout<< ch << " ";
            ch++;
        }
        cout<< endl;
    }
}

int invertedTriangle(int n){
    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j < i; j++)
        {
            cout<< " ";
        }
        for (int j = 0; j < n-i; j++)
        {
            cout<< i+1;
        }
        cout<< endl;
        
        
    }
    
}

int pyramidPattern(int n){
    for (int i = 0; i < n; i++)
    {
        // spaces : n-i-1 to 0
        for (int j = n-i-1; j > 0; j--)
        {
            cout<< " ";
        }
        // nums1: 1 to i+1
        for (int j = 1; j <= i+1; j++)
        {
            cout<< j;
        }
        // nums2: i to 0
        for (int j = i; j > 0; j--)
        {
            cout<< j;
        }
        cout<< endl;
    }
    
}

int hollowDiamond(int n){
    for (int i = 0; i < n; i++)
    {
        for (int j = n-i-1; j > 0; j--)
        {
            cout<< " ";
        }
        cout<<"*";
        if(i != 0){
            for (int j = 0; j < (2*i)-1; j++)
            {
                cout<< " ";
            }
            
            cout<< "*";
        }
        
        cout<< endl;
    }

    for (int i = 0; i < n-1; i++)
    {
        for (int j = 0; j < i+1; j++)
        {
            cout<< " ";
        }
        cout<< "*";
        if(i != n-2){
            for (int j = 0; j < ((2*(n-i))-5); j++)
            {
                cout<< " ";
            }
            cout<< "*";
        }
        cout<< endl;
    }
    
}

int butterflyPattern(int n){
    for (int i = 0; i < n; i++)
    {
        // stars
        for (int j = 0; j < i+1; j++)
        {
            cout<< "*";
        }
        // spaces
        for (int j = 0; j < (2*n)-2; j++)
        {
            cout<< " ";
        }
        for (int j = i+1; j > 0; j--)
        {
            cout<< "*";
        }
        
        
        cout<< endl;
    }
    
}



int main(){
    int n =4;
    // std::cout<< "Enter the rows: ";
    // std::cin>> n;

    // squarePattern(n);
    // squareStar(n);
    // squareAlphabet(n);

    // squarePatternDiffNum(n);

    // trianglePattern(n);
    // triangleNum(n);
    // triangleAplhabet(n);
    // reverseTriangleNum(n);
    // Floyd_Triangle(n);
    // Floyd_TriangleAlphabet(n);
    // invertedTriangle(n);
    // pyramidPattern(n);
    // hollowDiamond(n);
    butterflyPattern(n);
    return 0;
}
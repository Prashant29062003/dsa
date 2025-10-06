#include <iostream>

class Arithmetic{
    private: 
        int a;
        int b;
    
    public:
    Arithmetic(int a, int b);
    int add();
    int sub();
};

// Template generic class
template <class T>
class MyArithmetic{
    private:
        T a;
        T b;
    public:
        MyArithmetic(T a, T b);
        T add();
        T sub();
};

template <class T>
MyArithmetic<T>::MyArithmetic(T a, T b){
    this->a = a;
    this->b = b;
}

template <class T>
T MyArithmetic<T>::add(){
    T c;
    c = a + b;
    return c;
}

template <class T>
T MyArithmetic<T>::sub(){
    T c;
    c = a - b;
    return c;
}

int main(){
    MyArithmetic<int> ar(10,40);
    int a = ar.add();
    int b = ar.sub();

    MyArithmetic<int> ar2(a,b);
    int c = ar2.add();

    MyArithmetic<float> ar3(34.912,45.84);
    std::cout << ar3.add() << std::endl;
    std::cout << ar3.sub() << std::endl;

    std::cout << a <<", "<< b << std::endl;
    std::cout<< c;
    return 0;
}
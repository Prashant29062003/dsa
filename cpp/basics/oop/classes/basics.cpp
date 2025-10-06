#include <iostream>
using namespace std;

class Rectangle{
    private:
        int length;
        int breadth;

    public:
    void Intialize(int l, int b){
        length = l;
        breadth = b;
    }

    int Area(){
        return length * breadth;
    }

    void Changelength(int l){
        length = l;
    }
};

class Triangle{
    private:
        int height;
        int base;
    public:
    // Constructor
    Triangle(){
        height = 10;
        base = 30;
    }
    Triangle(int h, int b);

    // Member Functions:
    double Area();
    int Parameter();


    // Getter Function:
    int Getheight(){
        return height;
    }

    // Setter Function
    void Setheight(int h){
        height = h;
    }

    // Destructor
    ~Triangle();
};

Triangle:: Triangle(int h, int b){
    height = h;
    base = b;
}
double Triangle:: Area(){
    return 0.5 * height * base;
}

int Triangle:: Parameter(){
    return 3*base;
}
Triangle::~Triangle(){

}

int main(){
    Rectangle r;
    r.Intialize(10,30);
    int area =r.Area();
    cout<< "Area1 = " << area;
    r.Changelength(20);
    int area2 =r.Area();
    cout<< "\nArea2 = " << area2;

    

    return 0;
}
#include <stdio.h>
struct Rectangle{
    int length;
    int breadth;
};

void Initalize(struct Rectangle *p, int l, int b){
    p->breadth = l;
    p->length = b;
}

int Area(struct Rectangle p){
   return p.length * p.breadth;
}

void ChangeLength(struct Rectangle *p, int l){
    (*p).length = l;
}

int main(){

    struct Rectangle r;
    Initalize(&r, 10,20);
    int area = Area(r);
    printf("%d", area);

    ChangeLength(&r, 30);

    printf("\nbreadth= %d | length= %d", r.breadth, r.length);
    return 0;
}
#include<iostream>

int main(){
    int a;// compiler will assign it 0 or garbage value
    int b{};// b=0
    int c{29};
    int d(1);// WE CAN use both {} and () for initializing
    int e{d+c};
    int f(2.46);// we cannot use {} here because we are storing float in int type
    int g = 6;// we can also this type of initialization
    std::cout << sizeof(e) << sizeof(float)<< std::endl;
    std::cout << a <<"\n" << b <<"\n"<< c <<"\n"<< d << "\n" << e <<"\n"<< f<<"\n"<<g<< std::endl;
    return 0;
}
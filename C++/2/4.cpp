#include<iostream>

int main(){
    int a{25};
    int b{20};
    auto max = (a > 22.5 )? 50.9f : 22.5L;// size of auto will be decided on Right term
    std::cout << "The max element is " << max << "\nsize of data is " << sizeof(max) ;
    return 0;
}
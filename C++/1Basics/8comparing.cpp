#include<iostream>

int main(){
    int n{54},m{59};
    std::cout << (n>m) << std::endl;//parenthesis is necessary
    std::cout << std::boolalpha; 
    std::cout << (m>n) << std::endl;// 1=true
    std::cout << (m==n) <<std::endl;// 0=false
    int p{-34};
    std::cout << std::showpos;//used for showing the symbols of positive number 
    std::cout << p << "\n"<< n << std::endl;
    std::cout << std::noshowpos;//for removing the previous effect
    std::cout << p << "\n"<< n << std::endl;
    std::cout << "Important" << std::endl << std::flush; // this flush is used to sent the command directly to terminal
    return 0;//we can't directly observe effect of flush
}// && || these are same as in C 
// if a is true ,then !a is false
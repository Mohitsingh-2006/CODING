#include<iostream>

int main(){
    int age;
    std::string name;// format for storing string // only one word of name should given as input
    std::cout << "type your name," ;// data direction <--
   // std::cin >> name;//taking name as input // data direction -->

    std::cout << "type your age :" << std::endl;
   // std::cin >> age ;
   std::cin >> name >>age; // grabing the data in one line
    std::cout << "Hello " << name << "\nyou are " << age <<" year old" << std::endl;
    return 0;
}
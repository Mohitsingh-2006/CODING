#include<iostream>

int main(){
    int age;
    std::string fullname; 
    std::cout << "type your name and age :" << std::endl ;
    std::getline(std::cin,fullname);// for grabing complete name with space
    std::cin >> age;
    std::cout << "Hello " << fullname << "\nyou are " << age <<" year old" << std::endl;
    return 0;
}
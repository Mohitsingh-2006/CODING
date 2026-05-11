// char occupies 1 bytes
#include<iostream>

int main(){
    char c_1 {'a'};
    char c_2 {'b'};
    std::cout << c_1 << "\n" << c_2 << std::endl;
    std::cout << std::endl;//equivalent to \n
    char value = 65;// compiler here going to refere "value" as a char of ascii value of  65
    std::cout << value << std::endl;
    std::cout <<  static_cast<int>(value) << std::endl;// this term is used for convert types of data
    return 0;
}
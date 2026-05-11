#include<iostream>

int main(){
    int numbers[10] {1,2,3,4,5,6,7,8,9,0};

    std::cout << "numbers[10] :" << numbers[10] << std::endl;//garbage value
    numbers[11] = 100;// new number(of index 11) has been added to array
    std::cout << "numbers[11] :" << numbers[11] << std::endl;// thoda bhut number upar-niche chalta hai
    std::cout << "numbers[12] :" << numbers[12] << std::endl;// garbage
    numbers[762384687]=37;// the code is crashed ,compiler will not be able to read afterwards
    std::cout << "numbers[762384687] :" << numbers[762384687] << std::endl;
    return 0; 
}
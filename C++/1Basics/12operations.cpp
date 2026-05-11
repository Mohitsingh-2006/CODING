#include<iostream>

int main(){
    short int v1 {12};//2
    short int v2 {42};
    
    char v3{30};//1
    char v4{45};

    std::cout << "size of v1" << sizeof(v1) << std::endl;
    std::cout << "size of v2" << sizeof(v2) << std::endl;
    std::cout << "size of v3" << sizeof(v3) << std::endl;
    std::cout << "size of v4" << sizeof(v4) << std::endl;
    auto r1 = v1 + v2;// converted to int type
    auto r2 = v3 + v4;//4
    std::cout << "size r1 :" << sizeof(r1) << std::endl;
    std::cout << "size r2 :" << sizeof(r2) << std::endl;
}
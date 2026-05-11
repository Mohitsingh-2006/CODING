#include<iostream>

int main(){
    double n_1 {123.32746e6};
    float n_2 = 0.0/0.0; // result of this is nan(not a number)
    int n_3 = 3.0/0.0;//result of this is  infinity(+or- infinity depends on number)(we can't take 0 in place of 0.0)
    std::cout << sizeof(long double) << "\n" << n_1<< "\n" << n_2 <<"\n" << n_3 << std::endl;
    return 0; 
}
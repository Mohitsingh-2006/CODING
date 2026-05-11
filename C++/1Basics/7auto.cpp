#include<iostream>
// compiler is guessing the type of data type 
int main(){
    auto v1 {12};// int 
    auto v2 {13.0};// double
    auto v3 {14.0f};// float
    auto v4 {15.0l};// long
    auto v5 {'e'};// char
    auto v6 {123u};// unsigned
    auto v7 {123ul};// unsigned long
    auto v8 {123ll};// long long
    v8--;// these operations are same as c operations
    std::cout << v8 << std::endl;
    v7 +=5;
    std::cout << v7 << std::endl;
    v6 *=2;// same as C
    std::cout << v6 << std::endl;
    v6 %=  5;// this means remainder when we divide by 5 
    std::cout << v6 << std::endl;
    return 0;
}

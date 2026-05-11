#include<iostream>
#include<iomanip>// libaray for setting precision in number

int main(){
    float n_1 {1.3248932256754334243252278f};//precisin : 7 // f is same as L
    double n_2{1.347289633941242342346760};// precision :15
    long double n_3 {3.23433468762764232L};// if do not put "L" then the data is going to convert in double automatically (precision 16+)
    
    std::cout << std::setprecision(20);// precision is set to a number
    std::cout << "number 1 is :" << n_1 << std::endl;
    std::cout << "number 2 is :" << n_2 << std::endl;
    std::cout << "number 3 is :" << n_3 << std::endl;

    double n_4 {1236744328.23f};//this number is going to save as float(because of suffix)
    std::cout << "number 4 is :" << n_4 << std::endl;

    return 0;
}
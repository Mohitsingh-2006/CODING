#include<iostream>
#include<cmath>

int main(){
    double weight {7.7};

    std::cout << "Weight is rounded down because of floor  :" << std::floor(weight) << std::endl;
    std::cout << "Weight is rounded up because of ceil :" << std::ceil(weight) << std::endl;
    
    double saving {-344};
    std::cout << "Abs of weight :" << std::abs(weight) << std::endl;
    std::cout << "Abs of saving :" << std::abs(saving) << std::endl;
    double exponential = std::exp(10);// defualt base is e
    std::cout << "The exponential of 10 is" << exponential << std::endl;

    std::cout << "Power function  (cal 3^4) :" << std::pow(3,4) <<std::endl;
    std::cout << "Use of log function :" << std::log(54.59) << std::endl;// default base is e
    std::cout << "Use of log function with base 10 :" << std::log10(10000) << std::endl;
    

    std::cout << " square root of 81 :" << std::sqrt(81) << std::endl;

   // normal round of function
    std::cout << " 3.654 is rounded to : " << std::round(3.654) << std::endl;
    std::cout << " 2.4 is rounded to : " << std::round(2.4) << std::endl;
    std::cout << " 2.5 is rounded to : " << std::round(2.5) << std::endl;
    return 0;
}
#include <iostream>

int addnumber(int a,int b){
    //int result = a+b;
    //return result;
    return a+b;
}

int main(){
    int first_number {5};
    int second_number {38};

    std::cout << "first is :" << first_number << std::endl;
    std::cout << "second is :" << second_number << std::endl;

    int sum = first_number + second_number;
   // std::cout << " Sum :" << sum ; // same as below statemen t
    std::cout <<"Sum :" << sum <<std::endl;

    sum = addnumber(10,8);
    std::cout << "new sum is :" << sum << std::endl;//value of sum is changed
    
    std::cout << "new sum is :" << addnumber(40,4) << std::endl;
    return 0;
}
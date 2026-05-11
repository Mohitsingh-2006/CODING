#include<iostream>

int main(){
    int* number {nullptr};
    int* number1 {};// equivalant to pointing nullponiter
   // *number1 = 23; // wrong 
   // defualt number stored in number1 is 0 // we cant change the value stored in number1 as it is not dynamically stored number
std::cout << "Number(int) stored in number1 is "<< number1 << std::endl;

int number2 {45};
int *number2_ptr = &number2;
std::cout << "Number stored is "<< number2 << " its address is "<< number2_ptr << " again its address "<< &number2<< "adreass of its pointer is "<< &number2_ptr<< std::endl;
number2 = 65;
std::cout << "Number stored is "<< number2 << " its address is "<< number2_ptr << " again its address "<< &number2<< "adreass of its pointer is "<< &number2_ptr<< std::endl;
std::cout << "size of int address is "<< sizeof(int*) <<std::endl;// size o fsddress address remain same whether it is int ,flaot,double
//std::cout << "size of int address is "<< sizeof(number2_ptr) <<std::endl;
std::cout << "size of double address is "<< sizeof(double*) <<std::endl;

int* number3{},other_number3;//dont use it . first is pointer , second is int data type
std::cout << "size of number3 "<< sizeof(number3)<< " size of other_number3 "<< sizeof(other_number3)<<std::endl;
// try to declare integer and pointer in different lines

int num1 {89};
int* num1_ptr {&num1};
std::cout << "Address of num1 :- "<< num1_ptr<< std::endl;
// we cant cross assign between pointer of different types
/*
int n1 {78};
double n2 {56};
int* n1_ptr{&n2} // this will give an compiler error  
*/


//important
//defrencing a pointer
int* int_ptr{nullptr};
int int_num{23};
int_ptr = &int_num;
std::cout << "The address in int_ptr is replaced to "<< int_ptr<< " .And its value stored in int_ptr is "<< *int_ptr << std::endl;


return 0;
}
#include <iostream>
// bool take 1 byte in memory 
int main()
{/*  std::string signal;
    std::cin >> signal;
    if (signal=="red")
    {
        std::cout << "stop!" << std::endl;
    }
    else if (signal=="green")
    {
        std::cout << "Go through" << std::endl;
    } */
   
    bool green_flag {true};
    bool red_flag {false};
    std::cout << sizeof(bool) << std::endl; 
    if (red_flag)
    {
        std::cout << "stop!" << std::endl;
    }
    else if (green_flag)
    {
        std::cout << "Go through" << std::endl;
    } 
    std::cout<<"red light :"<<red_flag << std::endl;
    std::cout << std::boolalpha;// for writing true and false insted of nummber
    std::cout<<"green light :"<<green_flag << std::endl;
    return 0;
}
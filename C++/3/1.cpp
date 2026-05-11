#include<iostream>



int main(){
    //this dont allow us to change the character array
    const char *message {"Hello World!"};
    std::cout<< "message : " << message << std::endl;  
    // *massage = "B" ; // compiler error
    std::cout<< "*message is : "<< *message << std::endl;

    // If we want change the string elemnets than use a simple array
    char message1[] {"HELLO WORLD!"};
    message1[0] = 'W';
    std::cout << "message1 is : "<< message1 << std::endl;

    return 0;
}
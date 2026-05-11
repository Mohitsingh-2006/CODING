#include<iostream>

int main(){
    /*for(size_t i{0};i<10;++i){// size of size_t 8 bytes,it is always unsigned
        std::cout << i << " Hello" << std::endl; // i is not universal
    }
    std::cout << "Loop Ends";*/
    size_t i{};// default i=0
    const size_t COUNT{11};
    for( ;i< COUNT ;++i){// loop is started from i=0
        std::cout << i << " Hello" << std::endl; // i is not universal
    }
    std::cout << "Loop Ends \nFinal value of i is "<< i << std::endl;
    
    unsigned int j=0; 
    while (j<COUNT){
        std::cout<< j << " hi" << std::endl;    
        ++j;
    }
    unsigned int k=0;
    do{
        std::cout << k << " Diamond" << std::endl;
    }while(k<0);// it printed once time as first do happen then check the condition 
    std::cout << "Done" << std::endl;

    return 0;
} 
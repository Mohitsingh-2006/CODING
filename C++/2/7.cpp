#include<iostream>

int main(){
    int arr[] {1,2,3,4,5,6,7,8,9,10};

    for(int i{};i<std::size(arr);++i){
        std::cout << "arr["<< i<< "] = " << arr[i] << std::endl;
    }


    //for (auto i  : arr){
      //  std::cout << arr[i-1]<<std::endl; }// i will initaite from 1
    return 0;
}
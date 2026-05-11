#include<stdio.h>
#include<string.h>

int main(){
    // char str[]="College Wallah";
    // char* ptr =str;
    // ptr = "physics Wallah";
    // printf("%s",str);  // pointer is pointing towards Physics Wallah but we are printing str hence College will we printed
    char *ptr="College Wallah";// both College wallah and Physics wallah are in memeory but pointer is pointing towards Physics Wallah 
    ptr = "Phsics wallah";
    printf("%s",ptr);
    return 0;
}
// both are different output
//run both code one by one 
// visit screen shot
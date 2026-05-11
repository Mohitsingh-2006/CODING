#include<stdio.h>
#include<string.h>

union number {
    int x;
    double y;
    float z;
};

int main(){
    union number value;

    value.x=100;
    value.y = 100.0;// this statment will remove the value.x value at any cost
    value.z = 1.74;// vlue of z is assigned and now y,x have garbage value
    printf("%s\n%s\n%s\n %d\n\n%s\n %f\n\n",
    "put a value in the integer member",
    "and print both member.",
    "int :", value.x,
    "double :",value.y);

   
    printf("%s\n%s\n%s\n %d\n\n%s\n %f\n\n", 
    "put a value in the floating member",
    "and print both member.",
    "int :", value.x,
    "double :",value.y);
    return 0;
}
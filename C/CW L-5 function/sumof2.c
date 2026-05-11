#include<stdio.h>
int add(int x,int y){
    return x+y;
}
int main(){
    int a;
    printf("Enter number 1st:");
    scanf("%d",&a);
    int b;
    printf("Enter number 2nd :");
    scanf("%d",&b);
    int sum = add(a,b);
    printf("%d",sum);
    return 0; 
}
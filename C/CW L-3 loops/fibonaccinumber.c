#include<stdio.h>

int main(){
    int n,c;
    int a=0,b=1;
    printf("number of terms you want to print :");
    scanf("%d",&n);
    printf("%d \n",b);
    for(int i=1;i<=n-1;i++){
         c=a+b;
         a=b;
         b=c; 
         printf("%d \n",c);
    }
    return 0; 
}
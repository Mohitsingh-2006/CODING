//Q1
#include<stdio.h>

int main(){
    int n;
    int a = 1;
    printf("Enter the number of elements :");
    scanf("%d",&n);
    for(int i=1;i<=n;i++){
        printf("%d ",a);
        a = a*2;
    }
    return 0;
}

//Q2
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

//Q3 & Q4
#include<stdio.h>

int main(){
    int n;
    int a = 1;
    printf("Enter the number of elements :");
    scanf("%d",&n);
    for(int i=1;i<=n;i++){
        printf("%d ",a*a);
        a++;
    }
    return 0;
}

//Q5
#include <stdio.h>

int main(){
    int n;
    int factorial = 1;
    printf("Enter a number :");
    scanf("%d", &n);
    if(n==0) printf("1");
    for (int i = 1; i <= n; i++)
    {
        factorial = factorial * i;
        printf("%d \n", factorial);
    }
    return 0;
}
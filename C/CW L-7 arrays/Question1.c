#include<stdio.h>

int main(){
    int x;
    int marks[10];
    printf("Enter marks of students one by one");
    for(int i=0;i<=9;i++){
        scanf("%d \n",&marks[i]);
    }
    for(int j=0;j<=9;j++){
        if(marks[j]<=35 && marks[j>=0]){
            printf("%d \n",j+1);
        }
    }
   return 0;
}
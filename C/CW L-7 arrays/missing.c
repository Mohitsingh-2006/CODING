#include<stdio.h>
#include<stdbool.h>

int main(){
       // int f=0;
       bool flag = false;
        int arr[7]={1,2,3,4,5,6,7};
        for(int i=0;i<=6;i++){
        if(arr[i]==5){
            printf("yes: index number is %d",i);
        //    f++;
        flag = true;
        }
    }
    if(flag == false){
        printf("Not present");
    }
}
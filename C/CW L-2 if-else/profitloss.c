#include<stdio.h>

int main(){
    int CP,SP;
    printf("Enter CP and SP:\n");
    scanf("%d %d",&CP,&SP);
    if (SP>CP){
        printf("profit %d",SP-CP);
    }else{
        printf("loss %d",CP-SP);
    }return 0;
}
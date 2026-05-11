#include<stdio.h>
int min(int a,int b){
    if(a<b) return a;
    else return b;
}
int gcd(int a,int b){
    int hcf;
    for(int i=1;i<=min(a,b);i++){
        if(a%i==0 && b%i==0){
            hcf = i;
        }
    }
    return hcf;
}
int main(){
    int a;
    printf("ENter 1st number :");
    scanf("%d",&a);
    int b;
    printf("ENter 2nd number :");
    scanf("%d",&b);
    int hcf = gcd(a,b);
    printf("the hcf of a and b is %d",hcf);
    return 0;
}
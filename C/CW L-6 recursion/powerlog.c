#include<stdio.h>

int power(int x,int y){
if(y==1) return x; 
if(y%2==0){
int b=power(x,y/2);
    return b*b;
}
if(y%2!=0){
    int b=power(x,y/2);
    return b*b*x;
}

}
int main(){
    int a,b;
    scanf("%d %d",&a,&b);
    int p =power(a,b);
    printf("%d",p);
    return 0;
}
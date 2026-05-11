#include<stdio.h>
/*int func(int n){
    if(n==1) return 1;
    printf("%d ",n);
    return func(n-1);
    }
*/
void func(int n){
    if(n==0) return;
   //VVI
    func(n-1);//print is written below call
    printf("%d ",n);
    return ;
}
int main(){
    int n;
    printf("Enter number");
    scanf("%d",&n);
    func(n);
}
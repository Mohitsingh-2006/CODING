#include<stdio.h>
#include<math.h>

int main(){
    int n,a;
    scanf("%d %d",&n,&a); 
    for(int i=1;i<=n;i++){
        printf("%d \n",a);
        a=2*a;
    }
    return 0;
}

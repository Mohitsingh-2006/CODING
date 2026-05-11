#include<stdio.h>

void function1(int a){
    printf("you enter %d so funtion1 was called \n\n",a);
}
void function2(int b){
    printf("you enter %d so funtion2 was called \n\n",b);
}
void function3(int c){
    printf("you enter %d so funtion3 was called \n\n",c);
}

int main(){
    void (*f[3])(int) = {function1,function2,function3};
    int choice;

    printf("Enter a number in 0,1,2 ends :");
    scanf("%d",&choice);
    while (choice >= 0 && choice < 3){
        (*f[choice])(choice);
        printf("ENter a number in 0,1,2 end :");
        scanf("%d",&choice);
    }
    printf("Fuck off");
    return 0;
}
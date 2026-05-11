#include<stdio.h>
#include<string.h>

int main(){
    struct book{
        char name[65];
        int totalpages;
        float price;
    }a,b,c;

    a.totalpages=100;
    a.price=411.5;
    //a.name ="Seven";// way giving name //in this situation name can be one by one letter
    /* one way of doing 
    a.name[0]='S';
    a.name[1]='e';
    a.name[2]='v';
    a.name[3]='e';
    a.name[4]='n';
    */
    strcpy(a.name,"Secret seven");

    b.totalpages=1000;
    b.price=4161.5;
   
    strcpy(b.name,"50 shdes of gray");

    printf("%d \n",a.totalpages);
    printf("%f \n",a.price);
    printf("%s \n",a.name);

    printf("%d \n",b.totalpages);
    printf("%f \n",b.price);
    printf("%s \n",b.name);
    return 0;
}
 #include<stdio.h>
 #include<math.h>

 int main(){
    double a;
    double n;
    printf("Enter number :");
    scanf("%ud",&n);
   
    a = (double)floor(log10(n))+1;
   
    printf("%d",a);
    return 0;
    }
 
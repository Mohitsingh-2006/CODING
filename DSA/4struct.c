#include<stdio.h>
#include<string.h>

struct data{
    char namefirst[10];
    char namelast[10];
    int rollno;
    double marks;
};

void studentinformation(char* namefirst,char *namelast,int* rollno,double* marks){
    scanf("%s %s %d %lf",namefirst,namelast,rollno,marks);
    return ;
}

int main(){
    struct data s1;
    printf("Enter the data of student1 : \n");
    studentinformation(s1.namefirst,s1.namelast,&s1.rollno,&s1.marks);
    printf("%s %s %d %.3lf",s1.namefirst,s1.namelast,s1.rollno,s1.marks);
    return 0;

}
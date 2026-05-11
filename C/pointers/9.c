#include<stdio.h>

void copy1(char * const s1,const char* const s2){
for(int i=0 ;(s1[i]=s2[i])!= '\0';i++){
    ;
}
}
void copy2(char * s1,const char* s2){
for( ;(*s1=*s2)!= '\0';s1++,s2++){
    ;
}
}

int main(){
    char s1[10];
    char *s2 ="hello";
    char s3[10];
    char s4[]="good bye";
    copy1(s1,s2);
    printf("%s \n",s1);
    copy2(s3,s4);
    printf("%s",s3);
    return 0;
}
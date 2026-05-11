#include<stdio.h>
#include<string.h>

int main(){
    char *s1 = "Happy new year";
    char *s2 = "Happy Holi";
    char *s3 = "Happy Holidays";
    printf("%s\"%s\"%s%lu\n%s\"%s\"%s%lu\n%s\"%s\"%s%lu\n",
    "the length of",s1,"is",
    (unsigned long) strlen(s1),
    "The length of",s2,"is",
    (unsigned long) strlen(s2),
    "the length of ",s3,"is",
    (unsigned long) strlen(s3));
  return 0;
}
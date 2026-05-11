#include<stdio.h>

int main(){
    char *s[4]={"heart","diamond","clubs","spade"};
    // Loop through the array and print each string
    for (int i = 0; i < 4; i++) {
        printf("%s\n", s[i]);
    }
        for (int i = 0; i < 4; i++) {
        printf("%s\n", s[i]+2);// format for skiping 2 initial letter from charcters
    }
        for (int i = 0; i < 4; i++) {
        printf("%.3s\n", s[i]);// format for ;printing first 3 initial letter from charcters
    }
    // Print only the character 'e' from the string "heart"
    printf("%c\n", s[0][1]); // s[0] refers to "heart", and s[0][1] refers to 'e'
    
    return 0;
}

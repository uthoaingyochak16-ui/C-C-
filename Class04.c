#include<stdio.h>
int main(){
    char ch;
    printf("Enter a Character:");
    scanf("%c",&ch);
    switch(ch){
        case'a':case'e':case'i':case'o':case'u':
        printf("The Input character is vowel.");
        break;
        default:
        printf("The Input character is consonant.");
        
    }
    return 0;
}
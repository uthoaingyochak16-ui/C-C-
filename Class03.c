#include<stdio.h>
int main(){
    int n;
    printf('Inter a number:');
    scanf("%d",&n);
    if(n>0){
        if(n%2==0){
            printf("your Input number is  positive Odd number.");
        }else{
            printf("Your Input number is positive even number.");
        }
    }else{ 
        if (n<0)
        {
           printf('Negative number.');
        }else{
            printf('The Number is zero.');
        }
        
    }
    return 0;
}
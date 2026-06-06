#include <stdio.h>

int main(){

    int a=12345;
    printf("The value of a%97 is %d\n", a%97);
    if (a%97!=0)
    {
        printf("a is not divisible by 97");
    }
    
     return 0;

}
#include <stdio.h>

int factorial(int number){
    if (number==0 || number==1){
    return 1;
    }
    else
    {
    return (number * factorial(number-1));
    }
    
}
int main(int argc, char const *argv[])
{
    int num;
    printf("the factorial no. is\n ");
    scanf("%d",  &num);
    printf ("the facorial of %d is %d",num,factorial(num));
    return 0;
}

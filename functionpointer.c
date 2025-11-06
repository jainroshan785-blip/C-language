#include<stdio.h>
#include<stdlib.h>
int sum(int a , int b)
{
    return a+b;
}
void greethelloandexcecute(int (*fptr)(int,int))
{
    printf("hello\n");
    printf("the sum of 5 and 7 is %d\n",fptr(5,7));
}
void greetgmandexcecute(int (*fptr)(int,int))
{
    printf("good morning\n");
    printf("the sum of 5 and 7 is %d\n",fptr(5,7));
}
int main(int argc, char const *argv[])
{
    printf("the sum of 1 and 2 is %d\n",sum(1,2));
    int (*fptr)(int,int);
    fptr=&sum;
    int d= (*fptr)(4,6);
    printf("the value of d is %d\n",d);
    greethelloandexcecute(fptr);
    greetgmandexcecute(fptr);
    return 0;
}

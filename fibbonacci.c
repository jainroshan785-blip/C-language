#include <stdio.h>
int fib(int num){
    if(num==0 || num==1){
        return num;
    }
    else{
        return fib(num-1)+ fib(num-2);
    }
    
}
int main(int argc, char const *argv[])
{
    int num;
    printf("enter the no. you want sum provise also that no.");
    scanf("%d", &num);
    for (int i = 0; i < num; i++)
    {
        printf("%d\n",fib(i));
    }
    
    return 0;
}


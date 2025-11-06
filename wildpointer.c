#include <stdio.h>
#include <stdlib.h>

int main(int argc, char const *argv[])
{
    int a=45;
    int*ptr;//this is wild pointer
    ptr=&a;//no wild pointer left
    printf("the value of a is %d\n",*ptr);

    return 0;
}

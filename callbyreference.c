#include <stdio.h>
void sumandsub(int *a, int *b)
{
    *a =4+3 ;
    *b = 4-3;
}

int main(int argc, char const *argv[])
{
    int a = 4, b = 3;
    printf("the value of a is %d\n", a);
    printf("the value of b is  %d\n", b);
    sumandsub(&a, &b);
    printf("the value of a is %d\n", a);
    printf("the value of b is  %d\n", b);

    return 0;
}

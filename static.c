#include <stdio.h>
int func(){
    static int myvar=6;
    myvar++;
    return myvar;
}


int main(int argc, char const *argv[])
{
    int a;
    a=func();
    printf("%d\n",a);
    a=func();
    printf("%d\n",a);

    return 0;
}

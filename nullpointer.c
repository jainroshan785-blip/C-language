#include <stdio.h>
int main(int argc, char const *argv[])
{
    int a=34;
   // int*ptr=NULL;
   // printf("the adress of a is %d\n",ptr);
    int*ptr=&a;
    printf("the adress of a is %d\n",ptr);
    
    return 0;
}

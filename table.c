#include <stdio.h>

int main(int argc, char const *argv[])
{
    int num,i=1;
    printf("enter the number table =");
    scanf("%d", &num);
    do
    {
        printf("%d*%d=%d\n",num,i,num*i);
        i=i+1;
    } while (i<11);
    
    
    return 0;
}

#include <stdio.h>

int main(int argc, char const *argv[])
{
   /* int i=0;
    while (i<5)
    {
        printf("%d\n",i);
        i=i+1;
    }
    
    return 0;*/
    int num,i=1;
    printf("the no. of table");
    scanf("%d", &num);
    while (i<11)
    {
        printf("%d\n",num*i);
        i+=1;
    }
    return 0;

}

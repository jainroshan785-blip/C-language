#include <stdio.h>

int main(int argc, char const *argv[])
{
  /* int i,j ;
    for ( i = 0 , j=0 ; i < 5 , j <3; i++ ,j++)
    {
        printf("%d %d",i,j);*/
    int num,i;
    printf("enter no. to print table");
    scanf("%d", &num);
    for ( i = 1; i < 11; i++)
    {
        printf("%d\n", num*i);
    }
    
    

    
    
    return 0;
}

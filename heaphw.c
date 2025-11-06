#include <stdio.h>
#include <stdlib.h>

int main(int argc, char const *argv[])
{
    int chars,i=1;
    char a,b;
    char*ptr;
    while(i<4){
        printf("employee %d: enter the detail of employee\n",i );
        printf("enter the how many characters in therir ids ");
        scanf("%d", &chars);
        ptr=(char*) malloc((chars+1)*sizeof(char));
        printf("enter the employee id \n ");
        scanf("%s" , ptr);
        printf("enter the value of a is ");
        scanf("%c" ,&a);
        getchar();
        printf("enter the value of b is ");
        scanf("%c" ,&b);
        getchar();


        printf("the employee id is %s \n");
        i+=1;
    }
    return 0;
}

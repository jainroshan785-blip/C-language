#include <stdio.h>

int main(int argc, char const *argv[])
{
    int age,marks;
    printf("enter the age\n");
    scanf("%d", &age);
    printf("enter the marks\n");
    scanf("%d", &marks);
    switch (age)
    {
    case 3:
        printf("the no. is 3\n");
        
        switch (marks)
        
        {
        case 45:
            printf("the no is 45\n");
            break;
        
        default:
             printf("the no. not 45 ");
            break;
        }
        break;
    
    case 5:
         printf("the no is 5\n");
         break;
    default:  printf("the no. not 3 and 5");
        break;
    }
    return 0;
}

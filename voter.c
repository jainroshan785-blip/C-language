#include <stdio.h>

int main(int argc, char const *argv[])
{
    int age; 
    printf("Enter the age= ");
    scanf("%d", &age);
    if (age>=18)
    {
        printf("you can vote\n");
    }
    else if (age>=10)
    {
        printf("you can vote for rohit\n");
    }
    else
    {
        printf("you cann't vote anybody\n");
    }

    printf("work completed");
    
    return 0;
}

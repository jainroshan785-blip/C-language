#include<stdio.h>

int main(int argc, char const *argv[])
{
    int n;
    printf("enter the pattern how many times you print\n ");
    scanf("%d" ,&n);
    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j <= i; j++)
        {
            printf("*");
        }
        printf("\n");
    }
    
    return 0;
}

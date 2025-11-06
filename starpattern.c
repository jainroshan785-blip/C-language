#include <stdio.h>

int starpattern(int n)
{
    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j <= i; j++)
        {
            printf("*");
        }
        
        printf("\n");
        
    }
}
int reversestarpattern(int n)
{
    for (int i = 0; i < n; i++)
    {
        for(int j=0;j<=n-i-1;j++){
            printf("*");
        }
        printf("\n");
    }

    
}

int main(int argc, char const *argv[])
{
    int type, num;
    printf("enter 1 for star pattern\n");
    printf("enter 2 for reverse star pattern\n");
    printf("enter other than 1, 2 for invalid choice\n");
    printf("enter the no.");
    scanf("%d", &type);
    printf("enter the no. of rows of star print\n");
    scanf("%d", &num);

    switch (type)
    {
    case 1:
        starpattern(num);
        break;
    case 2:
        reversestarpattern(num);
        break;
    default:
        printf("invalid chooise");
        break;
    }

    return 0;
}

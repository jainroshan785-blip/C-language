#include <stdio.h>

int main(int argc, char const *argv[])
{
    int exam;
    printf("which exam yor are qualifying\n",exam);
    printf("if you pass math exam press 1\n",exam);
    printf("if you pass science exam press 2\n",exam);
    printf("if you pass both exam press 3\n",exam);
    printf("if any no. show then no rewad collected\n",exam);
    scanf("%d",&exam);


    if (exam==1)
    {
        printf("prize 15 rs collected");
    
    }
    else if (exam==2)
    {
        printf("prize 10 rs colleect");
    }
    
    
    else if (exam==3)
    {
        printf(" price 45 rs collected");
        
    }
    else
    {
        printf("no reward collect");
    }
    

    return 0;
}

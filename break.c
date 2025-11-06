# include <stdio.h>

int main(int argc, char const *argv[])
{
    int i,age;
    printf("hello\n");
    for ( i = 0; i < 10; i++)
    {
        printf("%d\n enter the age\n",i);
        scanf("%d", &age);
        if(age> 10){
            continue;
        }
        
        printf("roshan\n");
        
    }
    
    return 0;
}

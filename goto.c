

            
#include <stdio.h>

int main(int argc, char const *argv[])
{
   /* label:
        printf("we aaaaare inside\n");
    goto end;
    printf("hello");
    goto label;
    end:
       printf("hii");*/
int num,i;
int originalnum=num;
for ( i = 0; i < 3; i++)
{
    printf("%d\n",i);
    for (int j = 0; j < 3; j++)
    {
        printf("enter the no if enter 0 to exit full program\n");
        scanf("%d", num);
        if(originalnum==0){
            goto end;
        } 
            
        
            
    }
    
}
     
end:
    printf("roshna");
    return 0;
}

#include <stdio.h>

int main(int argc, char const *argv[])
{
   /* int marks[4];
    for (int i = 0; i < 4 ; i++)
    {
        printf("the  value of %d in array\n",i);
        scanf("%d" ,&marks[i]);
    }
    for (int i = 0; i < 4; i++)
    {
        printf("the value of %d element in array %d\n",i,marks[i]);
    }*/
   int marks[2][4]={{2,3,4,5},
               {5,8,9,0}};
    for (int i = 0; i <2; i++)
    {
        for (int j = 0; j < 4; j++)
        {
          // printf("%d",marks[i][j]);
          printf("the value of %d %d element in array %d\n",i,j,marks[i][j]);
           
        }
        // printf("\n");
    }
    
    return 0;
}

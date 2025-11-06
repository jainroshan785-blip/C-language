#include <stdio.h>

int main(int argc, char const *argv[])
{
   int marks[6]={1,2,3,4,5,6};
    marks[0]=1;
    marks[1]=2;
    marks[2]=3;
    marks[3]=4;
    marks[4]=5;
    marks[5]=6;
    printf("the marks of 1st student is %d\n ",marks[0]);
    marks[5]=7;
    printf("the marks of 5th student is %d\n ",marks[5]);
    for (int i = 0; i < 6; i++)
    {
       // printf("the value of 1st element %d of array is %d\n",i,marks[i]);
       printf("%d ",marks[i]);

    }
   
    
    return 0;
}

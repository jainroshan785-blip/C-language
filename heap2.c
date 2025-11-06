#include <stdio.h>
#include <stdlib.h>

int main(int argc, char const *argv[])
{
    int n; 
    int*ptr;
    printf("enter how many enteties in array\n");
    scanf("%d",&n);
    ptr=(int*) calloc(n ,sizeof(int));
    for (int i = 0; i < n; i++)
    {
        printf("enter the value index %d of the array",i);
        scanf("%d", &ptr[i]);

    }
    for (int i = 0; i < n; i++)
    {
        printf("the value at index %d of the array %d\n",i,ptr[i]);
    }
    
    printf("enter how many new enteties in array\n");
    scanf("%d",&n);
    ptr=(int*) realloc(ptr,n*sizeof(int));
    for (int i = 0; i < n; i++)
    {
        printf("enter the new value index %d of the array",i);
        scanf("%d", &ptr[i]);

    }
    for (int i = 0; i < n; i++)
    {
        printf("the value at new index %d of the array %d\n",i,ptr[i]);
    }
    free(ptr);

    return 0; 
}

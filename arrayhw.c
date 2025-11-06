#include <stdio.h>
void array(int arr[])
{
    for (int i = 0; i < 7; i++)
    {
        printf("the value of %d element is %d\n", i, arr[i]);
    }
}
void arrayrev(int arr[])
{
    int temp;
    for (int i = 0; i <7/2; i++)
    {
    
    temp=arr[i];
    arr[i]=arr[6-i];
    arr[6-i]=temp;
    
    }
}

int main(int argc, char const *argv[])
{
    int arr[] = {1, 2, 3, 4, 5, 6, 67};
    printf("before reversal array is \n");
    array(arr);

    arrayrev(arr);
    printf("after reverse array is \n ");
    array(arr);
    

    return 0;
}

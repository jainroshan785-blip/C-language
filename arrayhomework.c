#include <stdio.h>

void arrayrev(int arr[])
{
    for (int i = 6; i > -1; i--)
    {
        printf("%d\n", arr[i]);
    }
}

int main(int argc, char const *argv[])
{
    int array[] = {1, 2, 3, 4, 5, 6, 67};
    arrayrev(array);
    return 0;
}

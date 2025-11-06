#include <stdio.h>
#include <stdlib.h>

//nt *functiondangling()
//
//   int a;
//   a = 4;
//
//   return &a;
//}
int main(int argc, char const *argv[])
{
    // case 1: deallocation of memory
    int *ptr;
    ptr = (int *)malloc(7 * sizeof(int));
    ptr[0] = 5;
    free(ptr);
    // case 2: function returning local variable adress
   // int *danglingptr = functiondangling();
    //printf("%d", danglingptr);
    // case 3:if a variable goes out of scope
    int *danglingptr3;
    {
        int a = 45;
        danglingptr3 = &a;
        
    }


    printf("%d", danglingptr3);

    return 0;
}

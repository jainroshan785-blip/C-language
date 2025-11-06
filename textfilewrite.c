#include <stdio.h>

int main(int argc, char const *argv[])
{
    FILE *ptr = NULL;
    
    char string[67]="my name is roshan jain.";
    ptr = fopen("test.txt", "w");
    fprintf(ptr, "%s", string);
    
    fclose(ptr);

    return 0;
}

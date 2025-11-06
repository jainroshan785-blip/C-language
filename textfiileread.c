#include <stdio.h>

int main(int argc, char const *argv[])
{
    FILE *ptr = NULL;
    char string[34];
    ptr = fopen("test.txt", "r");
    fscanf(ptr, "%s", string);
    printf("the content of myfiletxt is %s\n", string);
    fclose(ptr);
  
    return 0;
}

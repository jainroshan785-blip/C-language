#include <stdio.h>
//with argument and without return
void printstar(int n){
     for (int i = 0; i < n; i++)
     {
        printf("%c",'*');
     }
     
}



int main(int argc, char const *argv[])
{
    int n;
    printstar(7);
    
    return 0;
}

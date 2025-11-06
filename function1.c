#include <stdio.h>
//without argument and with return

int takenumber(){
    int i;
    printf("the no. is ");
    scanf("%d", &i);
    return i;

}




int main(int argc, char const *argv[])
{
    int c;
    c=takenumber(); 
    
    
    return 0;
}

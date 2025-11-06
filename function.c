#include <stdio.h>
//with argument with return
int sum(int a,int b){
    
    return a+b;
}



int main(int argc, char const *argv[])
{
    int a,b,c;
    a=3; b=5;
    c=sum(a,b);
    printf("the sum is %d",c);
    return 0;
}

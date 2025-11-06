#include<stdio.h>
int ispalindrome(int num)
{
    int reversed=0;
    int originalnumber=num;
    while (num!=0)
    {
        reversed=reversed*10 + num%10;
        num=num/10;
    }
        printf("the reversed no. is %d\n",reversed);

    if(originalnumber==reversed){
        return 1;
    }
    else{
        return 0;
    }

}
int main(int argc, char const *argv[])
{
    int number;
    printf("Check the number palindrome or not \n Enter the number\n");
    scanf("%d",&number);
    if (ispalindrome(number))
    {
         printf("Number is palindrome");
    }
    else{
        printf("Number is not a palindrom");
    }
    return 0;
}

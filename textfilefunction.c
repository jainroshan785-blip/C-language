#include<stdio.h>
int main(int argc, char const *argv[])
{
    FILE *ptr=NULL;
    //ptr=fopen("myfile.txt","r");
    //char c=fgetc(ptr);
    //printf("the character is %c\n",c);
    //
    //c=fgetc(ptr);
    //printf("the character is %c\n",c);
    //char str[9];
    //fgets(str,8,ptr);
    //printf("the string is %s\n", str);
    ptr=fopen("omg.txt","w");
    fputc('o',ptr);
    fputs("my name is roshan",ptr);
   

    fclose(ptr);
    return 0;
}

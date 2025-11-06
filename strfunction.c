#include <stdio.h>
#include <string.h>
int main(int argc, char const *argv[])
{
    char str1[]="harry";
    char str2[]="ravi";
    char str3[34];
    printf("thr strcmp for s1,s2 reeturned %d ", strcmp(str1,str2));
    puts(strcat(str1,str2));
    printf("the length of string 1 is %d\n",strlen(str1));
    printf("the length of string 2 is %d\n",strlen(str2));
    printf("the reverse of str1 is :");
    puts(strrev(str1));
    printf("the reverse of str2 is :");
    puts(strrev(str2));

    strcpy(str3,strcat(str1,str2));
    puts(str3);
    
    return 0;
}

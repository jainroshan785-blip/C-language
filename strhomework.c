#include <stdio.h>
#include <string.h>

int main(int argc, char const *argv[])
{
  // char str1[20];
  // gets(str1);
  // char str2[20];
  // gets(str2);
  // printf("%s is a friend of %s",str1,str2);
  //s1,s2 and s3 concetinate each other with sequence
  char str1[23];
  char str2[43];
  char str3[]="is a friend of";
  printf("the name of first friend is :");
  gets(str1);
  printf("the name of second friend is :");
  gets(str2);
  puts(strcat(str1,strcat(str3,str2)));
    
    
    return 0;
}

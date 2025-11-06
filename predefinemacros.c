#include <stdio.h>
#include <stdlib.h>

int main(int argc, char const *argv[])
{
    printf("the file name is %s\n",__FILE__);
    printf("the time is %s\n",__TIME__);
    printf("today date is %s\n",__DATE__);
    printf("line number is %d\n",__LINE__);
    printf("ansi follws :%d\n",__STDC__);
    return 0;
}

#include <stdio.h>
#include <string.h>

union student
{
    int id;
    int marks;
    char fav_char;
    char name[12];
};

int main(int argc, char const *argv[])
{

    union student s1;
//only name correct because they are in last
//ek baar me ek hi chij kamm karegi.
    s1.id = 3;
    s1.marks = 89;
    s1.fav_char = 'u';
    strcpy(s1.name, "harry");


    printf("the id of student is %d\n", s1.id);
    printf("the marks udent is %d\n", s1.marks);
    printf("the fav char of student is %c\n", s1.fav_char);
    printf("the name of student is %s\n", s1.name);

    return 0;
}

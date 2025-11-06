#include <stdio.h>
#include <string.h>

typedef struct driverdetail
{
    char name[23];
    int dlnum;
    char location[13];
    int kms;
} dri;
int main(int argc, char const *argv[])
{
    // dri d1,d2;
    // printf("all driver detail are : \n");
    // strcpy(d1.name,"roshan");
    // printf("the name of 1st driver is %s\n",d1.name);
    // d1.dlnum=4;
    // printf("the driving licence no. is %d\n",d1.dlnum);
    // strcpy(d1.location,"delhi");
    // printf("the driver city name is %s\n",d1.location);
    // d1.kms=56;
    // printf("the driver travel %d kms\n",d1.kms);
    //
    // strcpy(d2.name,"rohan");
    // printf("the name of 2nd driver is %s\n",d2.name);
    // d2.dlnum=34;
    // printf("the driving licence no. is %d\n",d2.dlnum);
    // strcpy(d2.location,"kolkata");
    // printf("the driver city name is %s\n",d2.location);
    // d2.kms=59;
    // printf("the driver travel %d kms\n",d2.kms);

    dri d1, d2;
    printf("all driver detail are : \n");
    printf("enter the name of 1st driver");
    scanf("%s\n", &d1.name);
     
    printf("enter the location of 1st driver");
    scanf("%s\n", &d1.location);
    
    printf("enter the dlnum of 1st driver");
    scanf("%d\n", &d1.dlnum);

    printf(" enter how many kms trasvel of 1st driver");
    scanf("%d\n", &d1.kms);
    
    printf("enter the name of 2nd driver");
    scanf("%s\n", &d2.name);
    

    printf("enter the location of 2nd driver");
    scanf("%s\n", &d2.location);
    

    printf("enter the dlnum of 2nd driver");
    scanf("%d\n", &d2.dlnum);


    printf(" enter how many kms trasvel of 2nd dreiver");
    
    scanf("%d\n", &d2.kms);

    printf("*********output***********\n");
    printf("the name of 1st driver is %s\n", d1.name);
    printf("the driving licence no. 1st is %d\n", d1.dlnum);
    printf("the 1st driver city name is %s\n", d1.location);
    printf("the 1st driver travel %d kms\n", d1.kms);

    printf("the name of 2nd driver is %s\n", d2.name);
    printf("the driving licence no. 2nd is %d\n", d2.dlnum);
    printf("the 2nd driver city name is %s\n", d2.location);
    printf("the 2nd driver travel %d kms\n", d2.kms);

    return 0;
}

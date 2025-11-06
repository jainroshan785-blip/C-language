#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <time.h>



int main(int argc, char const *argv[])
{
    char name[23];
    int playerchooise,computerchooise;
    printf("hii\n what's your name\n");
    gets(name);
    printf("the name of player is \n");
    puts(name);
    
    printf("thank for coming\n ");
    
     printf("1----rock,2----paper,3----scissor\n");
     printf("enter the chooise ");
     scanf("%d",&playerchooise);

    srand(time(NULL));
    
    computerchooise=rand() % 3 + 1;
    
    printf("the chooise 1-3 of computer is %d\n",computerchooise);

    char*options[]={"invalid","rock","paper","scissor"};
    printf("youchose: %s\n",options[playerchooise]);
    printf("compchose: %s\n",options[computerchooise]);


    if(playerchooise==computerchooise){
        printf("draw");
    }
    else if(playerchooise==1 && computerchooise==3 ||
            playerchooise==2 &&computerchooise==1||
            playerchooise==3||computerchooise==2){
        printf("you win");
    }
    else{
        printf("computer wins");

    }
    return 0;
}

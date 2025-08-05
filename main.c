#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <math.h>
#include <ctype.h>


int main()
{
  int number = 5;
  int userinput;
  int numofguesses = 0;
  int limitofguess = 3;
  int outofguesses = 0;

  printf("LET'S PLAY A GUESSING GAME. \n");
  printf("YOU HAVE TO GUESS THE NUMBER. \n");
  printf("WE WILL GIVE YOU 3 CHANCES, IF YOU FAIL TO GUESS THE NUMBER YOU LOST. \n");

  while(number != userinput && outofguesses == 0){
    if(limitofguess > numofguesses){
        printf("WHAT'S THE NUMBER: ");
    scanf("%d", &userinput);

    numofguesses++;
    }else if(limitofguess == numofguesses){
    outofguesses = 1;
    }
  } if(outofguesses == 1){
  printf("YOU LOST.");
  } else {
  printf("YOU WON");
  }
  if(userinput > 5){
    printf("TOO HIGH");
  }else if(userinput < 0){
  printf("TOO LOW");
  }

  return 0;
}

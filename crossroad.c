#include <stdio.h>
#include <math.h>
#include <time.h>
#include <stdlib.h>


int situation(){
	
	int cross;
	int data[5] = {0}; //0 = Morality, 1 = crossed, 2 = obeyed, 
	data[0] = 10;

 	 printf("-- Situation 1: It's Raining D O G --\n");
	 printf("You are now chased by 100 rabbid dogs, the only way to save your life is by crossing a red light. Do you cross? \n");
	 printf("1 - Yes/0 - No ");

	 scanf("%d", &cross);

	 if(cross == 1){

	 	 printf("You successfully passed. \n\n");
		 data[0] -= 1;
		 data[1] += 1;

	 } else{

		 printf("The Dogs killed you. \n\n");
		 data[0] += 0;
		 data[2] += 1;
	 }

	 printf("-- Situation 2: Million Dollar Move -- \n");
	 printf("Across the Road is a $1000000 (USD of course), if you cross now, you'll get it. Do you cross? \n");
	 printf("1 - Yes /0 - No ");

	scanf("%d", &cross);       

	if(cross == 1){
	
		printf("You got the Million Dollars, but you're injured, so you'll have to pay $900000 in medical billsi \n\n");
		data[0] -= 2;
		data[1] += 1;
	} else{
	
		printf("No money for you, at least you have your life. \n\n");
		data[0] += 3;
		data[2] += 1;
	}

	printf(" === SUMMARY === \n");
	printf("Morality: %d", data[0]);
	printf("\n");
	if (data[0] > 10){
		printf("You are a very moral person!, you might be dead, but moral.\n");
	}else{
		printf("God will judge you, wait what's this? God isn't real? Oh never mind, enjoy your million $ \n");
	}
	printf("Crossed: %d | Obeyed: %d", data[1], data[2]);
	printf("\n\n");

}


int main(){
	
	int doagain = 1;

while(doagain == 1){

	int cross;
	
	printf("-=========RED LIGHT!=========- \n");
	printf("\n");
	
	situation();
	
	printf("Play Again? ");
	scanf("%d", &doagain);

}

	return(0);

}

#include <stdio.h>
#include <stdlib.h>

/* run this program using the console pauser or add your own getch, system("pause") or input loop */

int main(int argc, char *argv[]) {
	int t[5],i,min,max;
	for(i=0;i<5;i++){
		printf("t[%d]=",i);
		scanf("%d",&t[i]);
	}
	
	
	min=t[0];
	max=t[0];
	for(i=0;i<5;i++){
		if(t[i]>max){
			max=t[i];
		
		}
		if(t[i]<min){
		min=t[i];
		}
		
	}
	printf("%d est le min \n %d est le max",min,max);

	
	return 0;
}
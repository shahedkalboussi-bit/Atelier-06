#include <stdio.h>
#include <stdlib.h>

/* run this program using the console pauser or add your own getch, system("pause") or input loop */

int main(int argc, char *argv[]) {
	int i,t[10];
	for(i=0;i<10;i++){
		printf("t[%d]=",i);
		scanf("%d",&t[i]);
	}
	
	for(i=0;i<10;i++){
		printf("t[%d]=%d \n",i,t[i]);
	}
	return 0;
}
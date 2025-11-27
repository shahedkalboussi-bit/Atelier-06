#include <stdio.h>
#include <stdlib.h>

/* run this program using the console pauser or add your own getch, system("pause") or input loop */

int main(int argc, char *argv[]) {
	int i,t[10],k,j;
	for(i=0;i<10;i++){
		printf("t[%d]=",i);
		scanf("%d",&t[i]);
	}
	i=1;
	for(i=0;i<9;i++){
    	for(j=0;j<10;j++){
	    	if(t[j+1]<t[j]){
	             k=t[j];
	             t[j]=t[j+1];
	             t[j+1]=k;
				
			}
		}
		
	
	}
	for(j=0;j<10;j++){
		printf("t[%d]=%d\n",j,t[j]);
		
	}

	
	
	return 0;
}
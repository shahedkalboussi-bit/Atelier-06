#include <stdio.h>
#include <stdlib.h>
#include <stdbool.h>

/* run this program using the console pauser or add your own getch, system("pause") or input loop */

int main(int argc, char *argv[]) {
	int n,i,j,k,t[10];
	bool per;
	for(i=0;i<10;i++){
		printf("t[%d]=",i);
		scanf("%d",&t[i]);
	}
	i=1;
	per=true;
	while((i<n)&&(per==true)){
		per=false;
		for(j=0;j<n-i;j++){
			if(t[j+1]<t[j]){
				k=t[j];
				t[j]=t[j+1];
				t[j+1]=k;
				per=true;
			}
		}
		i++;
	}
    for(j=0;j<10;j++){
		printf("t[%d]=%d\n",j,t[j]);
		
	}

	
	
	return 0;
}
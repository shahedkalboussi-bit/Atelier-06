#include <stdio.h>
#include <stdlib.h>


/* run this program using the console pauser or add your own getch, system("pause") or input loop */

int main(int argc, char *argv[]) {
	int n=10 ,i,t[10],tailm,tailc,j,pos;
	for(i=0;i<10;i++){
	printf("t[%d]=",i);
	scanf("%d",&t[i]);
	}
	tailm=1;
	pos=0;
	i=0;
	while(i<=n){
		j=i;
		tailc=1;
		while(t[j]<=t[j+1]){
			j=j+1;
			tailc++;
			}
			if(tailc>tailm){
				tailm=tailc;
				pos=i;
			}
			i=j+1;
		}
	
	printf("la plus longue montonie se trouve al la position %d avec un longeur %d",pos,tailm);
	
	
	return 0;
}
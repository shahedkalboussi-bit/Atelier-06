#include <stdio.h>
#include <stdlib.h>

/* run this program using the console pauser or add your own getch, system("pause") or input loop */

int main(int argc, char *argv[]) {
	int x,i,v1[5],v2[5];t[10]n=10;
	printf("remplir v1[0]= ");
	scanf("%d",&v1[0]);
	for(i=1;i<5;i++){
		do{ 
			printf("v1[%d]=",i);
			scanf("%d",&x);
	}while(x<v1[i-1]);
	v1[i]=x;
}
	printf("remplir v2[0]= ");
	scanf("%d",&v2[0]);
	for(i=1;i<5;i++){
		do{ 
			printf("v2[%d]=",i);
			scanf("%d",&x);
	}while(x<v2[i-1]);
	v2[i]=x;
}	i=0
	j=0
	k=0
	while(i<5 && j<5){
		if(v1[i]<v2[j]){
			t[k]=v1[i];
			i++;
			k++;
		}else{
			t[k]=v2[j];
			j++
			k++
		}
	}s


	


	return 0;
}
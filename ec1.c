#include <stdio.h>
#include <stdlib.h>

/* run this program using the console pauser or add your own getch, system("pause") or input loop */

int main(int argc, char *argv[]) {
	int i,s1,s2,v1[5],v2[5];
	printf("remplir v1 \n");
	for(i=0;i<5;i++){
		printf("v1[%d]=",i);
		scanf("%d",&v1[i]);
	}
	printf("remplir v2 \n");
	for(i=0;i<5;i++){
		printf("v2[%d]=",i);
		scanf("%d",&v2[i]);
	}
	s1=0;
	for(i=0;i<5;i++){
		s1=s1+v1[i];
		
	
    }
    printf("s1=%d\n",s1);
    s2=0;
    for(i=0;i<5;i++){
    	s2=s2+v2[i];
    
    }
    printf("s2=%d\n",s2);
    if(s1==s2){
    	printf("sont egaux");
    	
	}
	else{
		if(s1>s2){
    	printf("somme de s1=%d alors v1 le plus grand ",s1);
	}
	else{
		printf("somme de s2=%d alors v2 le plus grand ",s2);
	}
	}
    
	

	return 0;
}
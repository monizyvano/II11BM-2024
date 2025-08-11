#include <stdio.h>
#include <stdlib.h>

int main() {
int i;
char n[5][25];double sa[5],sb,au[5];

for(i=0;i<5;i++){
	printf("digite o nome:");gets(n[i]);
	printf("digite o salario base:");
	scanf("%f",&sb);
	fflush(stdin);
	if(sb>=0 & sb<=50000){
		au[i]=sb*0.15;
		sa[i]=sb+au[i];
	}else if(sb>50000){
		au[i]=sb*0.05;
		sa[i]=sb+au[i];
		}
		else{
			printf("Salario inválido");
		}
	}
		for(i=0;i<5;i++){
		printf("%s,%.1f,%.2f",n[i],sa[i],au[i]);
		
	}
	return 0;
}
   

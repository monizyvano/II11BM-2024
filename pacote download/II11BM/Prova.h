#include<stdio.h>
#include<string.h>

char op[5][15];
int idade[5],i,ct1=0,ct2=0,comp,comp2,comp3,ct3=0,ct4=0,DA,soma=0;
float med,DP,Media;

void leitura(){
	
for(i=0;i<5;i++){
	printf("digite a idade: ");
	scanf("%d",&idade[i]);
	fflush(stdin);
	printf("digite a sua opiniao:"); 	
	gets(op[i]);
	fflush(stdin);
	system("cls");
}		
}
//vezes  que respondeu otimo
void optimo(){
	
	for(i=0;i<5;i++){
		comp=strcmp(op[i],"optimo");
		if(comp==1){	
			ct1=ct1+1;
	}		
	}
   printf("%d espetadores Responderam optimo",ct1);	
}

//media de idade das pessoas que responderam ruim

void ruim(){

	for(i=0;i<5;i++){
	if(op[i]== "ruim"){
	soma=soma+idade[i];
	printf("\nsoma:%d",soma);
  }
}
	
	
	
	
	
}










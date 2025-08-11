#include <stdio.h>
#include <stdlib.h>
#include<string.h>

void compara(char*n,char*m){
int i, comp;

comp=strcmp(n,m);
if(comp==0){
	printf("A palavra %s é igual a %s",n,m);
	
}
else{
	printf("As palavras sao diferentes ");
}
	
		
}


int main() {
	char *x1="ola",*x2="ola";
	compara(x1,x2);
	
	
	return 0;
}

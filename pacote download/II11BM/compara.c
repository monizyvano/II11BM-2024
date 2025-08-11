#include <stdio.h>
#include <stdlib.h>
#include<string.h>

void compara(char*n,char*m){
int i, comp;

comp=strcmp(n,m);
if(comp>1){
	printf("A palavra %s é igual a %s",n,m);
	
}
}

int main() {
	
	compara("ads","ads");
	
	
	return 0;
}

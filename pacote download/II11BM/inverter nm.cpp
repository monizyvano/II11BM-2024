#include <iostream>
#include<string.h>


void inverter(char *n){
	int tam=strlen(n)-1;
	for (tam;tam>=0;tam--){
		printf("%c",n[tam]);
	}
}

void verificar(char*n,char ch ){
	
	int i;
	for(i=0;n[i]!='\0';i++){
		if(ch==n[i]){
			printf("o caracter %c,consta da string %s na posição %d ",ch,n,i);break;
			
		}
	}
	
}

int main() {
	
	inverter("yvano");
	verificar("andre",'d');
	return 0;
}

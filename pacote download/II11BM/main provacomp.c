#include <stdio.h>
#include <stdlib.h>

void compara(char*a,char*b){
	 if(a==b){
	 	
	 	printf("\nAs string sao iguais ");
	 }
	 if (a!=b) {
	 	printf("\nsao diferentes ");
	 }
	
	
	
}
void juntar(char*c,char*d){
      printf("\n%s",c);
      printf("%s",d);
}

int main() {
	

	compara("yvanu","yvano");
	juntar("casa","mento");
	return 0;
	
}

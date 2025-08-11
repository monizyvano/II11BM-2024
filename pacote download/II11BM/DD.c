#include <stdio.h>
#include <stdlib.h>

struct pessoa{
int idade;
char nome[25];	
	
}a[3];

int main() {
	int i;
	
	for(i=0;i<3;i++){
		
		printf("\ndigite o nome:");gets(a[i].nome);
		
			printf("\ndigite a idade:");scanf("%d",& a[i].idade);
		system("cls");
		fflush(stdin);	
		
	}
	
	for(i=0;i<3;i++){
			printf("\nnome:%s,idade:%d",a[i].nome,a[i].idade);
	}

	
	return 0;
}
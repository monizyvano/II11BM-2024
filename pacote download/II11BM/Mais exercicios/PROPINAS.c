#include <stdio.h>
#include <stdlib.h>



struct cadastro{
	
	char nome[30];
	char curso[30];
	char turma[30];
	
	
}aluno[4];



void sms(){
printf("\n\n\t\t    IMT.Sao Benedito\n\t\t      (2023-2024)\n\n");

           printf("\n\t_________________________________________");
           printf("\n\t|                                       |");
           printf("\n\t|         Payment(Vers.1.1)             |");
           printf("\n\t|_______________________________________|");
           printf("\n\t|                                       |");
           printf("\n\t|  1-Efectuar pagamento                 |");
           printf("\n\t|                                       |");
           printf("\n\t|  2-Verificar receitas da instituicao  |");
           printf("\n\t|                                       |");
           printf("\n\t|  3-Fechar programa                    |");
           printf("\n\t|                                       |");
           printf("\n\t|_______________________________________|");
}

void va1(){
            printf("\n\t___________________________________");
            printf("\n\t|                                 |");
            printf("\n\t| Valor a pagar: 16.000 kz        |");
            printf("\n\t|_________________________________|");
}

void va2(){
            printf("\n\t___________________________________");
            printf("\n\t|                                 |");
            printf("\n\t| Valor a pagar: 19.000 kz        |");
            printf("\n\t|_________________________________|");
}


void x(){
system("cls");
}

void fix(){
fflush(stdin);
}


void registo(){

for(int i=0;i<=1;i++){
printf("\n\n\n\n\tDigite o nome do aluno: ");
scanf("%s",&aluno[i].nome);

printf("\n\n\tDigite o curso: ");
scanf("%s",&aluno[i].curso);

printf("\n\n\tDigite a turma: ");
scanf("%s",&aluno[i].turma);
}

}























int main() {
	
	registo();
	
	printf("%s",aluno[0].nome);
	
	
	return 0;
}
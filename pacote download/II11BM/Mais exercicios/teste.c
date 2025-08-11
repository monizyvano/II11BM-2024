

#include <stdio.h>
#include <stdlib.h>
void x(){
system("cls");
}

void fix(){
fflush(stdin);
}



 typedef struct {
  int codigo;
   char nome[5];
    float propina;
   } Aluno; Aluno alunos[5]; int totalAlunos = 0;
int codigoExiste(int codigo) {
 for (int i = 0; i < totalAlunos; i++) {
  if (alunos[i].codigo == codigo) { 
  return 1; } 
  }
   return 0; }
   
   
void cadastrarAluno() {
 if (totalAlunos >= 5) {
  printf("Número maximo de alunos atingido.\n\n\t\t"); 
  return;
   } Aluno novoAluno; printf("Digite o codigo do aluno:\n\n\t\t ");
    scanf("%d", &novoAluno.codigo); 
	 if (codigoExiste(novoAluno.codigo)) {
	 		
	  printf("Código de aluno ja existe.\n\n\t\t"); return; }
	   printf("Digite o nome do aluno: \n\n\t\t"); 
	   scanf("%s", novoAluno.nome); 
	   	
	   novoAluno.propina = 0.0;
        
	    alunos[totalAlunos] = novoAluno;
		 totalAlunos++; 
		 printf("Aluno cadastrado com sucesso! Codigo do aluno: %d\n\n\t\t", novoAluno.codigo); }
		 
		 
void registrarPropina() { 
int codigo; float valor;
	
 printf("Digite o codigo do aluno: "); 
 scanf("%d", &codigo);  int index = -1;
  for (int i = 0; i < totalAlunos; i++) {
   if (alunos[i].codigo == codigo) {
    index = i; break; 
	}
	 }
	 
	  if (index == -1) { 
	  	x();
	  printf("Código de aluno invalido.\n");
	   return;
	    } 
	    	
		printf("Digite o valor da propina: "); 
		scanf("%f", &valor);
		 alunos[index].propina += valor;
		  printf("Propina registrada com sucesso!\n");
		   
		   for (int i = 0; i < totalAlunos; i++) {
   if (alunos[i].codigo == codigo) {
    printf("\nO %s fez uma bem sucedida no valor de %.2f kz\n ",alunos[i].nome, alunos[i].propina);
    system("date /t");
     system("time /t");
	}
	 }
	 
		
		 
		 
		 
		 
		 
		   }
		   
void consultarAluno() { 
int codigo; printf("Digite o codigo do aluno: "); 
scanf("%d", &codigo);
 int index = -1; 
 for (int i = 0; i < totalAlunos; i++) { 
 if (alunos[i].codigo == codigo) {
  index = i;
   break;
  } 
  } 
  if (index == -1) { 
  printf("Código de aluno invalido.\n"); 
  return; 
  } Aluno aluno = alunos[index];
  	
   printf("Código: %d\n", aluno.codigo);
    printf("Nome: %s\n", aluno.nome); 
	printf("Propina: %.2f\n", aluno.propina); 
		
	}
void listarAlunos() { 
if (totalAlunos == 0) {
 printf("Nenhum aluno cadastrado.\n"); 
 return; } printf("Lista de Alunos:\n");
  for (int i = 0; i < totalAlunos; 
  i++) {
   printf("Código: %d, Nome: %s, Propina: %.2f\n", alunos[i].codigo, alunos[i].nome, alunos[i].propina);
    } 
	}
void menu() {
 int opcao;
  do { printf("\n\n\t\t       Sistema de Gestao de Propinas      \n\n");
   printf("1. Cadastrar Aluno\n\n"); 
   printf("2. Registrar Propina\n\n");

    printf("3. Consultar Aluno\n\n");
	 printf("4. Listar Alunos\n\n");
	  printf("5. Sair\n\n\t\t");
	   printf("\n         Escolha uma opcao:\n\n "); 
	   scanf("%d", &opcao); 
	   switch (opcao) {
	    case 1:
		 cadastrarAluno(); 
		 break;
		  case 2:
		   registrarPropina(); 
		    break; 
			case 3: 
			consultarAluno(); 
			 break; 
			 case 4:
			  listarAlunos(); 
			  break; 
			   case 5:
			    printf("Saindo...\n\t");
				 break; 
				 default: 
				 printf("Opção inválida.\n\t"); 
				 }
				  }
				   while (opcao != 5); 
				   } 
				   int main() {
				    menu();
					 return 0; 
					 }




#include <stdio.h>
#include <stdlib.h>

void fix(){
fflush(stdin);
}
struct cadastro{
char nome[30]; 
char curso[30]; 
char disc[30]; 
int n1,n2; 
float M; 
}aluno[10];



int main()
{
 int q=1;
 int x; 
 int opc=0;
 
   for(int i=0;i<=q;i++){
         system("clear");
         printf("\n%d° Aluno(a)-->",i+1 );
         printf("\nDigite o seu nome: ");
         scanf("%s",&aluno[i].nome);
         fix();
         
         
          printf("Informe o seu curso: ");
          scanf("%s",&aluno[i].curso);
          fix();
          printf("Informe a discipliana: ");
          scanf("%s",&aluno[i].disc);
          fix();
          printf("Introdusa a primeira nota: ");
          scanf("%d",&aluno[i].n1);
          fix();
          printf("Introdusa a segunda nota: ");
          scanf("%d",&aluno[i].n2);
    
          aluno[i].M=(aluno[i].n1+aluno[i].n2)/2; 
          
    }
          system("clear");
          fix();
   for(int i=0;i<=q;i++){
           printf("\n%d° Aluno(a)",i+1 );
           printf("\nNome:%s\n",aluno[i].nome);
           fix();
           printf("Curso: %s\n",aluno[i].curso);
           fix();
           printf("Discipliana: %s\n",aluno[i].disc);
           fix();
           printf("Primeira nota: %d\n",aluno[i].n1);
           fix();
           printf("Segunda nota: %d\n",aluno[i].n2);
           fix();
           printf("Media = %.f\n",aluno[i].M);
     }
     
     
     
     
           printf("________________________________________");
           printf("\n\n\n");
     
           printf("Cadastro dos alunos feito com sucesso; ");
   
     return 0;
}
#include <stdio.h>
#include <stdlib.h>
#include<locale.h>






void fix(){
fflush(stdin);
}
struct cadastro{
char nome[30]; 
char curso[30]; 
char disc[30]; 
float n1,n2; 
float M; 
}aluno[10];

void sms(){
printf(" Lista de alunos IMT.SÃ£o Benedito\n \t (2023-2024)\n\n");
}

int main()
{
 int q=5;
 int x; 
 int opc=0,chs=0;
 char c;
   
   
   sms();     
        
  setlocale(LC_ALL,"portuguese");   
        
   for(int i=1;i<=q;i++){
         system("clear");
         sms();
         printf("\n%dÂ° Aluno(a)-->",i );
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
          scanf("%f",&aluno[i].n1);
          fix();
          printf("Introdusa a segunda nota: ");
          scanf("%f",&aluno[i].n2);
           
           aluno[i].M=(aluno[i].n1+aluno[i].n2)/2;
           system("clear");
           
         }
          system("clear");
          fix();
          sms();
        for(int i=1;i<=q;i++){
        
           printf("\n%dÂ° Aluno(a)",i );
           printf("\nNome:%s\n",aluno[i].nome);
           fix();
           printf("Curso: %s\n",aluno[i].curso);
           fix();
           printf("Discipliana: %s\n",aluno[i].disc);
           fix();
           printf("Primeira nota: %.0f\n",aluno[i].n1);
           fix();
           printf("Segunda nota: %.0f\n",aluno[i].n2);
           fix();
           printf("MÃ©dia = %.0f\n",aluno[i].M);
           
           
           
     }      
           printf("\nCadastro dos alunos feito com sucesso;\n");
           printf("Digite c para continuar: ");
            scanf("%c",&c);
           system("clear");
           printf("\n________________________________________");
           printf("\n");
           printf("\nVoce pretende: \n\n");
           
          for(int r=1;r<=5;r++){
           
           fix();
           printf("\n1-Editar dados\n\n");
           printf("2-Remover aluno da lista\n\n--> ");
           fix();
           scanf("%d",&opc);
            
            
            
         
        if(opc==1){
            system("clear");
            printf("\nSelecione o aluno(a) cujos dados seram ediatados:\n");
          for(int i=1;i<=q;i++){
             printf("\n%d-%s\n",i,aluno[i].nome);
            }
            printf("\n--> ");
             scanf("%d",&x);
              system("clear");
            
           for(int w=1;w<=1;w++){
            if(w==x){
            
            printf("\nInsira os novos dados\n");
            printf("para o %dÂ° aluno (%s)-->\n",x,aluno[x].nome);
            
            printf("\nNome: ");scanf("%s",&aluno[x].nome);
            printf("\nCurso : ");scanf("%s",&aluno[x].curso);
            printf("\nDisciplina: ");scanf("%s",&aluno[x].disc);
            printf("\nPriemeira nota: ");scanf("%f",&aluno[x].n1);
            printf("\nPriemeira nota: ");scanf("%f",&aluno[x].n2);
            system("clear");
            }
            }
            
          for(int i=1;i<=q;i++){
        
             printf("\n%dÂ° Aluno(a)",i );
             printf("\nNome:%s\n",aluno[i].nome);
             fix();
             printf("Curso: %s\n",aluno[i].curso);
             fix();
             printf("Discipliana: %s\n",aluno[i].disc);
             fix();
             printf("Primeira nota: %.0f\n",aluno[i].n1);
             fix();
             printf("Segunda nota: %.0f\n",aluno[i].n2);
             fix();
            printf("MÃ©dia = %.0f\n",aluno[i].M);
           }
            
         }
         if(opc==2){
           system("clear");
           printf("\nSelecione o aluno(a) que pretende \nremover da lista:\n");
           
            for(int i=1;i<=q;i++){
              printf("\n%d-%s\n",i,aluno[i].nome);
              }
              printf("\n--> ");
              scanf("%d,",&x);
              system("clear");
              
             
              
               printf("________________________________________");
               printf("\n");
               for(int y=1;y<=q;y++){
               if(y!=x){
                 printf("\n");
                 printf("\nNome:%s\n",aluno[y].nome);
                 
                 fix();
                 printf("Curso: %s\n",aluno[y].curso);
                 fix();
                 printf("Discipliana: %s\n",aluno[y].disc);
                 fix();
                 printf("Primeira nota: %.0f\n",aluno[y].n1);
                 fix();
                 printf("Segunda nota: %.0f\n",aluno[y].n2);
                 fix();
                 printf("MÃ©dia = %.f\n",aluno[y].M);
                 
                 }
                }  
               
                
         }
         
           
       }
     
   
     return 0;
}


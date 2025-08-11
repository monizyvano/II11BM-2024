#include <stdio.h>
#include <stdlib.h>


void x(){
system("cls");
}

void fix(){
fflush(stdin);
}


struct cadastro{
	
int dia;	
char nome[30]; 
char curso[30]; 
int classe; 
int vap;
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

 

int main()
{
	int q=20;
 int CI,Nc;
 int opc;
 int c=0,d;
 int dia; 
 int run,s;
 
 
 
 
    	x();
   	printf("\n\n\tEste processo a ser realizado no dia: ");
    scanf("%d",&aluno[1].dia);
    x();
   	
 for(int i=1;i<=q;i++){
        x();    sms();
    
    printf("\n\n\t--> ");
    scanf("%d",&run);
  
   	if(run==1){
       
       
       
       
         x();
  
   	
   	printf("\n\n\tDigite o nome do aluno: ");
         scanf("%s",&aluno[i].nome); 
         printf("\n\n\tInforme o curso: ");
         scanf("%s",&aluno[i].curso);
		 printf("\n\n\tDigite a classe: ");scanf("%d",&aluno[i].classe);
         
          
           x();
           printf("\n\t______________________________________________________________");
           printf("\n\t|                                                            |");
           printf("\n\t| 1-Editar dados do aluno                                    |");
           printf("\n\t|                                                            |");
           printf("\n\t| 2-continuar                                                |");
           printf("\n\t|____________________________________________________________|");
           
           printf("\n\n\t--> ");
           scanf("%d",&opc);
           
           if(opc==1){
           x();
             aluno[i].classe=0;
            printf("\n\tInsira os novos dados de registo:\n");
            
            printf("\n\tNome: ");scanf("%s",&aluno[i].nome);
            printf("\n\tCurso : ");scanf("%s",&aluno[i].curso);
            printf("\n\tClasse: ");scanf("%d",&aluno[i].classe);
            x();
            }
            if(opc==2){
            x();  
            printf("");
            }
           printf("\n\t___________________________________");
           printf("\n\t|                                 |");
           printf("\n\t| Conta 1: ( 2414 )               |");
           printf("\n\t| Contribuente: Encarregado       |");
           printf("\n\t| Saldo: 150.000 kz               |");
           printf("\n\t|                                 |");
           printf("\n\t| Conta 2: ( 1063 )               |");
           printf("\n\t| Contribunte: Aluno              |");
           printf("\n\t| Saldo: 14.000 kz                |");
           printf("\n\t|_________________________________|");
           
           printf("\n\n\tInseir codigo da conta pretendida \n");
           printf("\n\t--> ");
           scanf("%d",&Nc);
           
           
           
            if(Nc==2414){
            
            if(aluno[i].dia<10){
            va1();
			CI=CI+16000;
			aluno[i].vap+16000;
			}
            
            if(aluno[i].dia>10){
            va2();
            CI=CI+19000;
            aluno[i].vap=19000;
            }
          
            
            printf("\n\t___________________________________");
            printf("\n\t|                                 |");
            printf("\n\t|  1-Comfirmar                    |");
            printf("\n\t|                                 |");
            printf("\n\t|  2-Cancelar                     |");
            printf("\n\t|_________________________________|");
            
            printf("\n\n--> ");
            scanf("%d",&d);
            
            if(d==2){
            c=+1;
            }
            if(d==1){
            
           	printf("\n\t____________________________________________________________");
           	printf("\n\t                                            ");
            printf("\n\t  Transacao realizada com sucesso...");
            
            
            
            
             printf("\n\t___________________________________");
           printf("\n\t|            IMTSB                   |");
           printf("\n\t| Conta 1                            |");
           printf("\n\t| Contribuente: Encarregado          |");
           printf("\n\t|  valor pago:16.000,00kz            |");
           printf("\n\t|                                    |");
           printf("\n\t|                          			|");
           printf("\n\t|                          		    |");
           printf("\n\t|            			            |");
            printf("Data: %s\nHora: %s",__DATE__,__TIME__);
            
            
            
            
            
            
            
            
            
            
            
            
            
            
            
            
            
            
            
            
             printf("\n\t___________________________________________________________");
            printf("\n\t|                                                         |");
            printf("\n\t|  1-Voltar ao menu inicial                               |");                                                    
            printf("\n\t|_________________________________________________________|");
   	     
            printf("\n\n\t--> ");
            scanf("%d",&s);
            
            	
   	        }
            }
            if(Nc==1063){
            printf("\n\tSaldo insuficiente!");
			printf("\n\t___________________________________________________________");
            printf("\n\t|                                                         |");
            printf("\n\t|  1-Voltar ao menu inicial                               |");                                                    
            printf("\n\t|_________________________________________________________|");
   	     
            printf("\n\n\t--> ");
            scanf("%d",&s);
            if(s==1){
             	
   	        }
            }
			
        
            fix();
           
            
            }
        
   

   	if(run==2){ 
	   x();
   	printf("\n\t___________________________________________________________");
   	printf("\n\n\t Operacoes canceladas: %d",c);
   	printf("\n\n\t Capital absoluto: %d",CI);
   	
            printf("\n\t___________________________________________________________");
            printf("\n\t|                                                         |");
            printf("\n\t|  1-Voltar ao menu inicial                               |");                                                    
            printf("\n\t|_________________________________________________________|");
   	        printf("\n\n\t--> ");
            scanf("%d",&s);
        
            if(s==1){
            
            
   	    }
   	}
       
   	
    if(run==3){
    		x();
            i=+40;
    		printf("\n\tmmmmmmmmmmmmmmmmmmmmmmmmm");
    		printf("\n\tm                       m");
     	   printf("\n\tm       Encerrado;      m");
        	printf("\n\tm                       m");
            printf("\n\tmmmmmmmmmmmmmmmmmmmmmmmmm\n\n\n\n");
    
		
    	
   	}
         
          
        
     }
 
   
     return 0;
}
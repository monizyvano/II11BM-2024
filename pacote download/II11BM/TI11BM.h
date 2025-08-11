#include<stdio.h>
#include<math.h>

// funçao para verificar se o nº é par ou impar 

void parImpar(int a){
	if(a % 2==0){
		printf("o numero e par:%d",a);
	}else{
		printf("o numero e impar:%d",a);
	}
	
} 
//informar se o numero é primo
void prImo(int x){

 int i, vr=0;
 for(i=1;i<=x;i++){
 	if(x % i==0 ){
 		vr++;
	 }
}
  if(vr==2){
  
  printf("\nprimo");
 }else{
 	printf("\nNão primo");
 	
 }
 
}
 // a elevado a b 
 void potencia( double x,double z){
     double	potencia = pow (x,z);
 	printf("\nvalor da potência e de  %f",potencia);
 	
 }
 //raiz quadrada 
 void raiz( double r){
 	
 double raiz=sqrt(r);
 	printf("\nvalor da raiz e de  %f",raiz);
 	
 	r= ceil(r);
 }
 //um numero perfeito
void perfeito(int n){
	int soma=0,i;
	
	for(i=1;i<n;i++){
		if(n%i==0){
			soma+=i;
		}
	}
	
	if(soma==n)
		printf("\n%d e um numero perfeito",n);
	else 
	   	printf("\n%d nao e um numero perfeito",n);
	
	
	
}
 
//equação do segundo grau 

void segundograu(double a,double b,double c){
	
double delta,x1,x2,x;

delta=((b*b)-4*  a *c) ;
 
  	x1=(-b + (sqrt(delta))) / (2*a);
  	printf("\nx1=%f",x1);
  	
  	x2=(-b - (sqrt(delta))) / (2*a);
  	printf("\nx2=%f",x2);
}

// Mdc
void mdc(int a,int b){
    int r ;	
	do{
		r= a%b;
		a=b;
		b=r;
		
	}while(r!=0);
	printf("\nmdc=%d\n",a);
		
}
 

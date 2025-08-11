#include <stdio.h>
#include <stdlib.h>



int main() {
	
	int M[3][3]={{4,5,3},{7,0,3},{8,4,7}},i,y,sl=0;
	
	for(i=0;i<3;i++){
		for(y=0;y<3;y++){
		
	       sl=sl +M[i][y];
			}
			printf("[%d]",sl); sl=0;
		}
		
	}
	


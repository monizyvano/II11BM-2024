#include <stdio.h>
#include <stdlib.h>



int main() {
	
	int M[3][3]={{4,5,3},{7,0,3},{8,4,7}},i,y;
	
	for(i=0;i<3;i++){
		for(y=0;y<3;y++){
			if(i<2){
				if(y>0){
				
			
				printf("[%d]",M[i][y]);
		    	}
			}
		}
	}
	
	
	
	
	return 0;
}

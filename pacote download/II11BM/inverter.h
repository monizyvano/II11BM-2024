#include <iostream>
#include<string.h>
#include "inverter.h"


void inverter(char n[]){
	int tam=strlen(n)-1;
	for (tam;tam>=0;tam--){
		printf("%c",n[tam]);
	}
}

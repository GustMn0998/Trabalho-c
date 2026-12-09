//por Gustavo Mendes De Ornelas
//4.1 Crie uma função eh_primo que recebe um inteiro n e retorna se ele é primo ou não.

#include<stdio.h>

int eh_primo(int n){
	if(n<=1){
		return 0;
	}
	for (int i=2;i<n1;i++){
		if(n%i==0){
			return 0;
		}	
	}
	return 1;
}



//4.2 Crie uma função todos_os_primos que recebe um inteiro max e exibe todos os primos entre 1 e max.Use a função eh_primo do exercício anterior sem alterá-la.

#include<stdio.h>

void todos_os_primos(int m){
	for(int i=2;i<=m;i++){
		if(eh_primo(i)){
			printf("%d \n", i);
		}
	}
}

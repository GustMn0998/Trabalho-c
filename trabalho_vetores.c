//por Gustavo Mendes de Ornelas

/* 6.1) Crie um vetor de tamanho máximo fixo na função main, ex:
int vec[100];
Crie uma função preenche que receba um vetor xs de inteiros, uma quantidade n e preencha o vetor xs com n números lidos do teclado:
void preenche (int* xs, int n);
Crie uma função media que receba um vetor xs, a quantidade de elementos n no vetor xs e retorne a média entre todos os valores do vetor.
Dentro das funções, use a notação de ponteiros em vez da de índices (* vs [])
Crie um programa que leia um número e preencha o vetor vec com essa quantidade de elementos e em seguida calcule a média dos valores do vetor.
2.*/

#include<stdio.h>

void preenche (int* xs, int n){
	for (int i=0;i<n;i++){
		scanf("%d", (xs+i));
	}
}

double media(int* xs, int n ){
	double soma=0;
	for(int i=0;i<n;i++){
		soma=soma + *(xs+i);
	}
	return soma/n;
}

int main(){
	int vec[100];
	int n;
	scanf("%d", &n);
	preenche (vec, n);
	printf(" %f \n", media(vec, n));
	return 0;
}


/* 6.2) Crie um vetor vet de 5 posições.
Leia 5 números e guarde-os em vet.
Exiba todos os números de vet.
Leia um outro número I.
Remova o valor de vet no índice I.
Mantenha o vetor sem buracos!
As posições vazias devem ser preenchidas com 0*/

#include<stdio.h>

int main(){

	int vet[5];
	int j;
	
	for (j=0;j<5;j++){
		scanf("%d", vet+j);
	}
	for (j=0;j<5;j++){
		printf("| %d | \n", *(vet+j));
	}
	
	int I;
	scanf("%d", &I);
	
	if (0<=I && I<=4){
		for (j=I;j<4;j++){
			*(vet+j)=*(vet+j+1);
		}
		*(vet+4)=0;
		for (j=0;j<5;j++){
			printf("| %d | \n", *(vet+j));
		}
	}
	
	else{
	printf("I invalido \n");
	}
	return 0;
}


/* 6.3) Crie uma função medias que recebe um vetor com notas mensais e o modifica com as médias bimestrais:
void medias (int vs[12]);
Considerando o vetor...
{ 70,40,50,70,80,30,60,60,90,50,70,60 }
...a resposta deve ser...
{ 55,60,55,60,70,65 }*/

#include<stdio.h>

void medias (int vs[12]){
	int cont=0;
	int i;
	for(i=0;i<6;i++){
		*(vs+i)=((*(vs+cont))+*(vs+cont+1))/2;
		cont=cont+2;
	}
}

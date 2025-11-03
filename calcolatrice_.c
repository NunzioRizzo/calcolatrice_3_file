#include <stdio.h>

int somma(int, int);
int differenza(int, int);
int moltiplicazione(int, int);

int main(){
	int ope1, ope2, ris;
	char scelta;
	
	printf("s. Somma\n");
	printf("d. Differenza\n");
	printf("m. Moltiplicazione\n");
	
	printf("Seleziona l'operazione che desideri eseguire\n");
	scanf(" %c", &scelta);

	printf("Inserisci il primo valore:\n");
	scanf("%d", &ope1);
	printf("Inserisci il secondo valore:\n");
	scanf("%d", &ope2);

	if(scelta == 's'){
		ris = somma(ope1, ope2);
		printf("Il risultato e': %d\n", ris);
	}

	if(scelta == 'd'){
		ris = differenza(ope1, ope2);
		printf("Il risultato e': %d\n", ris);
	}

	if(scelta == 'm'){
		ris = moltiplicazione(ope1, ope2);
		printf("Il risultato e': %d\n", ris);
	}
	return 0;
}

int somma(int a, int b){
	return a + b;
}

int differenza(int a, int b){
	return a - b;
}

int moltiplicazione(int a, int b){
	return a * b;
}

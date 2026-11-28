/* COPYLEFT */

#include <stdio.h>
#include <math.h>
#include <stdlib.h>
#include <stdbool.h>




int Hello(){
printf(" ____       _                 ____ _   _ _  __\n");
printf("|  _ \\ _ __(_)_ __ ___   ___ / ___| | | | |/ /\n");
printf("| |_) | '__| | '_ ` _ \\ / _ \\ |   | |_| | ' / \n");
printf("|  __/| |  | | | | | | |  __/ |___|  _  | . \\ \n");
printf("|_|   |_|  |_|_| |_| |_|\\___|\\____|_| |_|_|\\_\\\n");
printf(" by Dr Nefasto 2026 copyleft -- \n");
	return 0; 	
}

int prime ( int prime_ques){
	int re = 0; 
	if (prime_ques == 4){
		re = 0; return re;
	}
	
	long int verify = 2;
	for(;
		prime_ques%verify
		&& verify*2 < prime_ques; 
	verify++);

	if(verify*2 < prime_ques)
	 re = 0; else re = 1;
	return re;
}


int primeth(int n){
	int result = 1,i = 1, o = 0;
	while (o != n){
		i++;
		if (prime(i)) o++; 
	}
	 return i;
	}
	
	//Funzioni di Chebyshev θ(x) 
double CheO (int n){
	int i= 0;
	double cheO = 0;
	for(; i<n; i++) 
		cheO += log(primeth(i));
	return cheO;
}

int main (){

					Hello();

		int chose = 0;
	printf("1) Check if it s prime\n");
	printf("2) Check pi function of one\n");
	printf("3) n-th prime\n");
	printf("4)  Funzioni di Chebyshev θ(x) e ψ(x)\n> ");
	scanf("%d", &chose);

	if (chose == 1) {
		int prime_ques= 1;
	
		//check if it is prime.
		printf("Prime cheker, numero to verify: ");
		scanf("%d", & prime_ques);
		printf("Analisi numero %d\n", prime_ques);
		prime (prime_ques) ? 
		printf("Prime\n") : 
		printf("Not Prime\n");
		return 1;
	}else if (chose == 2){
		int prime_ques= 1;
	
		//check if it is prime.
		printf("Prime cheker, numero to verify: ");
		scanf("%d", & prime_ques);
		double prime_ques_forpi;
	
		prime_ques_forpi = prime_ques/log(prime_ques);
	
		//conts the number before one (prime)
		printf("There are %.2f - prime, before %d\n",
			prime_ques_forpi,
							prime_ques);
		return 1;
	}else if (chose == 3){
			int prime_ques= 1;
	
			//check if it is prime.
			printf("Prime cheker, numero to verify: ");
			scanf("%d", & prime_ques);
			printf("Analisi n-esimo %d\n", prime_ques);
			printf("The %d-th is: %d", prime_ques, primeth(prime_ques));
			return 1;
		}else if (chose == 4){ //Funzioni di Chebyshev θ(x) e ψ(x)
			int prime_ques= 1;
	
		//check if it is prime.
		printf("Prime cheker, numero to verify: ");
		scanf("%d", & prime_ques);
		printf(" ***ATTENTION FUNCTION 's ALGORITM TO VERIFY***\n\nChebyshev θ(%d) === %.2f", prime_ques, CheO(prime_ques));
				return 1;
			}
		return 0;
}


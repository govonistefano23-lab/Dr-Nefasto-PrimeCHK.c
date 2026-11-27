#include <stdio.h>

int main (){
	int prime_ques= 1;

	printf("Prime cheker, numero to verify: ");
	scanf("%d", & prime_ques);


	int verify = 2;
	for(;prime_ques%verify; verify++);

	if (verify<prime_ques)
		printf("Not prime\n");
	else
		printf("Prime\n");
	return 1;
}

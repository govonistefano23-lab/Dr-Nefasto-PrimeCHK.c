

int prime (int prime_ques){


	int verify = 2;
	for(;prime_ques%verify; 
		verify++);

	if (verify<prime_ques)
		return 0;
	else
		return 1;
}

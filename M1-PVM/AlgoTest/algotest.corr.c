// algotest 
#include <stdio.h>
#include <stdlib.h>
#include "pvm3.h"
#define MSG_N 11
#define MSG_P 13

// EPATH est le repertoire courant defini a la compilation
// pour lancer l'execution d'un processus algotest :
//    cc = pvm_spawn(EPATH "/algotest", (char**)0, 0, "", 1, &tidFils);

int main()
{
	int n, p, cc;
	int tidFils;
	int tidParent = pvm_parent();

	if (tidParent == PvmNoParent) 
		n=4;// a vous !
	else {
		pvm_recv(tidParent, MSG_N);
		pvm_upkint(&n, 1, 1);
	}

	if (n>1) {
		//
		int n1 = n - 1;
		cc = pvm_spawn(EPATH "/algotest", (char**)0, 0, "", 1, &tidFils);
		if (cc != 1) exit(0);
		pvm_initsend(PvmDataDefault);
		pvm_pkint(&n1, 1, 1);
		pvm_send(tidFils, MSG_N);
		// recevoir p de fils
		pvm_recv(tidFils, MSG_P);
		pvm_upkint(&p, 1, 1);
	}
	else 
		p = 1;
	//

	if (tidParent == PvmNoParent) {
		//
		printf("p=%d\n", p);
	}
	else {
		//
		p = p * 2;
		pvm_initsend(PvmDataDefault);
		pvm_pkint(&p, 1, 1);
		pvm_send(tidParent, MSG_P);
	}

	pvm_exit();
	exit(0);
}


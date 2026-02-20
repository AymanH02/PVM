// algotest 
#include <stdio.h>
#include <stdlib.h>
#include "pvm3.h"
#define MSG_N 11
#define MSG_P 13

// EPATH est le repertoire courant defini a la compilation
// pour lancer l'execution d'un processus algotest :
//    cc = pvm_spawn(EPATH "/algotest", (char**)0, 0, "", 1, &tidFils);

main()
{
	int n, p, cc;
	int tidFils;
	int tidParent = pvm_parent();

	if (tidParent == PvmNoParent) 
		n = 4; // a vous !
	else {
		// recevoir n de parent 
	}

	if (n>1) {
		// creer un fils
		// envoyer n-1 au fils 
		// recevoir p de fils
	}
	else 
		p = 1;//

	if (tidParent == PvmNoParent) {
		// afficher p
	}
	else {
		// renvoyer 2*p à parent
	}

	pvm_exit();
	exit(0);
}


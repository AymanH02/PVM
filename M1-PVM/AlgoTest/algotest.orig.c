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
		n=4;// a vous !
	else {
	}

	if (n>1) {
		//
	}
	else 
	//

	if (tidParent == PvmNoParent) {
		//
	}
	else {
		//
	}

	pvm_exit();
	exit(0);
}


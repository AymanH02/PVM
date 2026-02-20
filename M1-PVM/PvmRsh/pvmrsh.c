 
#include <string.h>
#include <stdlib.h>
#include <stdio.h>
#include "pvm3.h"
#define MSG_CMD 10

// pvmrsh machine commande
// machine argv[1]
// commande argv[2]
int main(int argc, char *argv[])
{
	int cc, tid;
	char buf[100];

	pvm_catchout(stdout); 
	// a modifier pour executer sur machine choisie
	cc = pvm_spawn(EPATH "/pvmrshdist", (char**)0, 0, 0, 1, &tid);
	if (cc == 1) {
		// envoi de la commande
	} 

	// synchroniser avec le RSHDIST ?
	pvm_exit();
	exit(0);
}


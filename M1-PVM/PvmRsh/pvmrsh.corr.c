 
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
	// ajout dynamique ne marche pas
	/*
	char *hosts[1];
	hosts[0] = argv[1];
	pvm_addhosts(hosts, 1, 0);
	*/
	cc = pvm_spawn(EPATH "/pvmrshdist", (char**)0, PvmTaskHost, argv[1], 1, &tid);
	if (cc == 1) {
		// envoi de la commande
		pvm_initsend(PvmDataDefault);
		pvm_pkstr(argv[2]);
		pvm_send(tid, MSG_CMD);
	} 

	pvm_exit();
	exit(0);
}


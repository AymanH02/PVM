
#include "pvm3.h"
#define MSG_N 11
#define MSG_P 13

main()
{
	int n, p;
	int tidFils;
	int tidParent = pvm_parent();

	if (tidParent == PvmNoParent) 
		n = 4;
	else {
		pvm_recv(tidParent, MSG_N);
		pvm_upkint(&n, 1, 1);

	}

	if (n>1) {
		int n2 = n - 1;

		pvm_spawn(EPATH "/algotest", (char**)0, 0, "", 1, &tidFils);
		pvm_initsend(PvmDataDefault);
		pvm_pkint(&n2, 1, 1);
		pvm_send(tidFils, MSG_N);

		pvm_recv(tidFils, MSG_P);
		pvm_upkint(&p, 1, 1);
	}
	else p=1;

	if (tidParent == PvmNoParent) {
		printf("%d\n", p);
	}
	else {
		int p2;

		p2 = p * 2;

		pvm_initsend(PvmDataDefault);
		pvm_pkint(&p2, 1, 1);
		pvm_send(tidParent, MSG_P);
	}

	pvm_exit();
	exit(0);
}


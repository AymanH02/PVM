#include <string.h>
#include <unistd.h>
#include <stdlib.h>
#include <stdio.h>
#include "pvm3.h"
#define MSG_CMD 10

int main()
{
	int ptid;
	char cmd[100];

	ptid = pvm_parent();

	// recevoir la commande dans cmd
	pvm_recv(ptid, MSG_CMD);
	pvm_upkstr(cmd);
	
	// executer la commande
	system(cmd);

	pvm_exit();
	exit(0);
}



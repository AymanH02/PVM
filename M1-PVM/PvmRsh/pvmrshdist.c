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
	
	// executer la commande
	system(cmd);

	// synchroniser avec le RSH ?

	pvm_exit();
	exit(0);
}



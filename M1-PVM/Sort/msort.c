/* TP algorithmique parallele
 * maitrise
 * LL
 * 23/03/18
 */

/* 
 * msort.c
 * algorithme principal
 * -- tri recursif & fusion
 */

#include "pvm3.h"
#include "msort.h"
#include <stdio.h>
#include <stdlib.h>
#include <strings.h>


void sort_rec(int *data, int n)
{
	// a vous !
	// soit tri1 sur place , tri2 sur place + fusion dans tmp et recopie tmp dans data
	// ou copie dans tmp1 et tmp2, tri tmp1 et tmp2 + fusion dans data
}

int main(int argc, char **argv)
{
	int mytid;		/* tid tache */
	int parent;		/* tid du pere */
	int nb_data, n2;	/* taille donnees, taille / 2 */
	int tids[2];		/* tids fils */
	int data[DATA];		/* donnees */
	int data1[DATA];	/* donnees triees (1ere moitie) */
	int data2[DATA];	/* donnees triees (2eme moitie) */

	// codage et test d'un tri-fusion recursif sequentiel
	//nb_data = DATA;
	//set_random_data(data);
	//show_sort(data);
	//sort_rec(data, nb_data);
	//show_sort(data);


	pvm_exit();
	exit(0);
}

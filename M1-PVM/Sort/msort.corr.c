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
	// nb_data = DATA;
	// set_random_data(data);
	// show_sort(data);
	// sort_rec(data, nb_data);
	// show_sort(data);
	
	parent = pvm_parent();
	if (parent == PvmNoParent) {
		// init
		nb_data = DATA;
		set_random_data(data);
		show_sort(data);
	}
	else {
		// receive data MSG_DATA
		pvm_recv(parent, MSG_DATA);
		pvm_upkint(&nb_data , 1, 1);
		pvm_upkint(data , nb_data, 1);
	}	

	if (nb_data > 1) {
		// fils ; envoi data aux fils; reccupere results
		int n2 = nb_data / 2;
		pvm_spawn(EPATH "/msort", (char **)0, 0, "", 2, tids);
		// envoi 1/2 tableaux aux fils
		pvm_initsend(PvmDataDefault);
		pvm_pkint(&n2, 1, 1);
		pvm_pkint(data, n2, 1);
		pvm_send(tids[0], MSG_DATA);
		pvm_initsend(PvmDataDefault);
		pvm_pkint(&n2, 1, 1);
		pvm_pkint(data+n2, n2, 1);
		pvm_send(tids[1], MSG_DATA);
		// reccuperation 1/2 tableaux tries
		pvm_recv(-1, MSG_SORT);
		pvm_upkint(data1, n2, 1);
		pvm_recv(-1, MSG_SORT);
		pvm_upkint(data2, n2, 1);
		// fusion
		merge_data(data1, data2, data, n2);
	}

	if (parent == PvmNoParent) {
		// affichage
		show_sort(data);
	}
	else {
		// renvoi du resultat MSG_SORT
		pvm_initsend(PvmDataDefault);
		pvm_pkint(data, nb_data, 1);
		pvm_send(parent, MSG_SORT);
	}
	

	pvm_exit();
	exit(0);
}

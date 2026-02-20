/* TP algorithmique parallele
 * maitrise
 * LL
 * 07/10/2017
 */

/* 
 * msort.c
 * algorithme principal
 * -- tri recursif & fusion
 */

#include "pvm3.h"
#include "msort.h"

main(argc, argv)
	int argc; 
	char **argv;
{
	int mytid;		/* tid tache */
	int parent;		/* tid du pere */
	int nb_data, n2;	/* taille donnees, taille / 2 */
	int tids[2];		/* tids fils */
	int data[DATA];		/* donnees */
	int data1[DATA];	/* donnees triees (1ere moitie) */
	int data2[DATA];	/* donnees triees (2eme moitie) */
	int i;

	/* trouve les tids */
	mytid = pvm_mytid();
	parent = pvm_parent();

	/* si n'est pas le premier appel */
	/* recoit les donnees a trier    */
	if (parent != PvmNoParent) {
		pvm_recv(parent, MSG_DATA);
		pvm_upkint(&nb_data, 1, 1);
		pvm_upkint(data, nb_data, 1);
	}
	/* sinon, genere aleatoirement   */
	/* des donnees                   */
	else {
		nb_data = DATA;
		set_random_data(data);
	}

	n2 = nb_data / 2;

	/* appel recursif */
	if (nb_data > 1) {
		/* lance 2 fils */
		pvm_spawn(EPATH "/msort", (char**)0, 0, "", 2, tids);

		/* envoie 1er demi-tableau au 1er fils */
		pvm_initsend(PvmDataDefault);
		pvm_pkint(&n2, 1, 1);
		pvm_pkint(data, n2, 1);
		pvm_send(tids[0], MSG_DATA);

		/* envoie 2eme demi-tableau au 2eme fils */
		pvm_initsend(PvmDataDefault);
		pvm_pkint(&n2, 1, 1);
		pvm_pkint(data+n2, n2, 1);
		pvm_send(tids[1], MSG_DATA);

		/* recoit les demi-tableaux tries */
		for (i=0; i<2; i++) {
			pvm_recv(-1, MSG_SORT);
			pvm_upkint(i==0 ? data1 : data2, n2, 1);
		}

		/* fusionne les resultats */
		merge_data(data1, data2, data, n2);
	}

	/* si 1er appel, affiche le tableau final */
	if (parent == PvmNoParent) {
		show_sort(data);
	}
	/* sinon, revoie le resultat au pere */
	else {
		pvm_initsend(PvmDataDefault);
		pvm_pkint(data, nb_data, 1);
		pvm_send(parent, MSG_SORT);
	}

	pvm_exit();
}

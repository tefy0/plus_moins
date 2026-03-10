#include<stdio.h>
#include<stdlib.h>
#include<time.h>

void plus_moins(int val_u, int val )
{
	while (val_u != val)
	{
		
		printf("entrer un nombre : ");
		scanf("%d",&val_u);
		if (val_u > val)
			printf("moins\n");
		else if (val_u < val)
			printf("plus\n");
		else
			printf("bingo\n");
	}
}

int main()
{

	int valeur_a_trouver;
	srand(time(NULL));
	valeur_a_trouver = rand() % 101;
	int choix_joueur;
	printf("Essayez de deviner le nombre !! \n");
	plus_moins(choix_joueur, valeur_a_trouver);
}


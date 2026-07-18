#include "main.h"

const quests_t quests_list[] = {
	{
		"Le Rat des Caves",
		1, /* x */
		2, /* y */
		"Le tavernier se plaint de rats géants qui mangent ses réserves de fromage.",
		1, /* Nombre de mob */  /* Première Salle */
		"Rat", /* Mob en question */
		5,  /* Moyenne dégats */
		2, /* Nombre de mob */  /* Deuxieme Salle */
		"Rats",   /* Mob en question */
		10, /* Moyenne dégats */
		1, /* Nombre de mob */  /* Troisième Salle (Boss) */
		"Chef des Rats",   /* Mob en question */
		10, /* Moyenne dégats */
	},
	{
		"L'Herboriste Distrait",
		-3,
		1,
		"L'apothicaire a besoin de fleurs de feu poussant dans les plaines de l'ouest.",
		1, /* Nombre de mob */  /* Première Salle */
		"Chat Enragé", /* Mob en question */
		7,  /* Moyenne dégats */
		1, /* Nombre de mob */  /* Deuxieme Salle */
		"Chat Enragé",   /* Mob en question */
		7, /* Moyenne dégats */
		1, /* Nombre de mob */  /* Troisième Salle (Boss) */
		"Linx",   /* Mob en question */
		12, /* Moyenne dégats */
	},
	{
		"Le Pont Coupe",
		0,
		5,
		"Des bandits ont installé un péage illegal sur le pont au Nord du village.",
		2, /* Nombre de mob */  /* Première Salle */
		"Bandit", /* Mob en question */
		15,  /* Moyenne dégats */
		3, /* Nombre de mob */  /* Deuxieme Salle */
		"Bandit",   /* Mob en question */
		20, /* Moyenne dégats */
		1, /* Nombre de mob */  /* Troisième Salle (Boss) */
		"Chef des Bandit",   /* Mob en question */
		20, /* Moyenne dégats */
	}
};

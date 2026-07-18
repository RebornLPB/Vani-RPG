#include "main.h"

/**
 * init_player - Initializes a player character with default values.
 * @hero: Pointer to the player structure to initialize.
 * @name: The name of the player.
 *
 * Sets up a new player with default stats (100 HP, 10 DEF, 5 AGI),
 * position at (0, 0), and equipped with the first weapon, armor, and shield.
 *
 * Return: void
 */
void init_player(player_t *hero, char *name)
{
	hero->name = name;
	hero->title = "Recrue";
	hero->hp = 100;
	hero->def = 10;
	hero->agi = 5;
	hero->attack = 10;
	hero->x = 0;
	hero->y = 0;
	hero->quest = quests_list[0];
	hero->weapon = weapon_list[0];
	hero->armor = armor_list[0];
	hero->shield = shield_list[0];
}

/**
 * player_informations - Displays the player's information screen.
 * @hero: Pointer to the player structure whose information will be shown.
 *
 * Clears the terminal and prints the player's name, title, stats and
 * currently equipped items in a formatted manner.
 *
 * Return: void
 */
void player_informations(player_t *hero)
{
	system("clear");
	printf("--- FICHE DU PERSONNAGE ---\n");
	printf("Nom: %s (%s)\n", hero->name, hero->title);
	printf("Statistiques:\n"
		   "-Santé: %d\n"
		   "-Défense: %d\n"
		   "-Agilité: %d\n"
		   "-Attaque: %d\n",
		   hero->hp, hero->def, hero->agi, hero->attack);
	printf("Équipement:\n"
		   "-Armure: %s (%d Def)\n"
		   "-Arme: %s (%d Dmg)\n"
		   "-Bouclier: %s (%d Def)\n",
		   hero->armor.name, hero->armor.defense,
		   hero->weapon.name, hero->weapon.damage,
		   hero->shield.name, hero->shield.defense);
	printf("---------------------------\n");
}
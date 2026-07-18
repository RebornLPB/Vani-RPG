#include "main.h"
#include <unistd.h>

/**
 * get_next_quest - Displays the next quest details and starts movement.
 * @hero: Pointer to the player structure.
 *
 * Clears the terminal, shows the current quest information, waits for user
 * input, then moves the player toward the quest destination.
 *
 * Return: void
 */
void get_next_quest(player_t *hero)
{
	system("clear");
	printf("Génération des informations de la mission...\n");
	usleep(5 * 100000);
	if (hero->quest.name != NULL)
	{
		printf("Informations sur la mission trouvé.\n");
		printf("Nom: %s\n"
		       "Position: x: %d y: %d\n"
		       "Description: %s\n",
		       hero->quest.name, hero->quest.target_x,
		       hero->quest.target_y, hero->quest.description);
		printf("---------------------------\n");
		printf("Appuyez sur une touche pour vous y rendre...");
		getchar();
		system("clear");
	}
	else
	{
		dprintf(2, "Une erreur est survenue.\n");
		return;
	}
	move_to_destination(hero, hero->quest.target_x, hero->quest.target_y);
}

/**
 * move_to_destination - Moves the player step by step toward a target.
 * @hero: Pointer to the player structure.
 * @target_x: Target x coordinate.
 * @target_y: Target y coordinate.
 *
 * Moves the player one step at a time until the destination is reached,
 * updating and printing the position at each step.
 *
 * Return: void
 */
void move_to_destination(player_t *hero, int target_x, int target_y)
{
	while (hero->x != target_x || hero->y != target_y)
	{
		if (hero->x > target_x)
			hero->x -= 1;
		else if (hero->x < target_x)
			hero->x += 1;

		if (hero->y > target_y)
			hero->y -= 1;
		else if (hero->y < target_y)
			hero->y += 1;

		system("clear");
		printf("En direction de la mission...\n");
		printf("Position de la mission: x: %d y: %d\n", target_x, target_y);
		printf("Position de %s: x: %d y: %d\n", hero->name, hero->x, hero->y);
		usleep(5 * 100000);
	}
	start_quest(hero);
}

/**
 * start_quest - Begins the player's quest and progresses through rooms.
 * @hero: Pointer to the player structure.
 *
 * Clears the terminal, announces the quest start, and advances the player
 * through each room until the quest is complete.
 *
 * Return: void
 */
/**
 * start_quest - Begins the player's quest and progresses through rooms.
 * @hero: Pointer to the player structure.
 *
 * Return: void
 */
void start_quest(player_t *hero)
{
	int room_number = 1;
	static int current_index;

	system("clear");
	printf("Nous sommes arrives...\n");
	usleep(15 * 100000);

	/* Correction ici : <= 3 pour faire la salle du Boss */
	while (room_number <= 3)
	{
		system("clear");
		printf("Nous entrons dans la salle %d\n", room_number);
		run_room(hero, room_number);
		room_number++;
		printf("\nAppuyez sur Entrée pour continuer...");
		getchar();
	}

	printf("\nMission terminée ! Vous retournez au village.\n");
	getchar();

	hero->x = 0;
	hero->y = 0;
	current_index++;

	if (current_index < 3)
	{
		hero->quest = quests_list[current_index];
	}
	else
	{
		system("clear");
		printf("🏆 Félicitations ! Vous avez fini toutes les quêtes !\n");
		exit(0);
	}
}

/**
 * run_room - Handles an encounter in a quest room.
 * @hero: Pointer to the player structure.
 * @room_number: Number of the current room.
 *
 * Selects room-specific enemy data, calculates attack outcomes,
 * and applies damage to the player.
 *
 * Return: void
 */
void run_room(player_t *hero, int room_number)
{
	int qty[] = {hero->quest.first_room_qty,
		hero->quest.second_room_qty, hero->quest.third_room_qty};
	char *mob[] = {hero->quest.first_room_mob,
		hero->quest.second_room_mob, hero->quest.third_room_mob};
	int dmg[] = {hero->quest.first_room_dmg,
		hero->quest.second_room_dmg, hero->quest.third_room_dmg};
	int idx = room_number - 1, chance = rand() % 100, final_dmg;
	int blocked_pct = hero->def * 4;

	printf("%s tombe sur %d %s !\n", hero->name, qty[idx], mob[idx]);
	if ((rand() % 100) < hero->agi)
	{
		printf("%s esquive l'attaque !\n", hero->name);
		return;
	}
	if (chance < 15)
	{
		printf("  -> L'attaque de %s est faible !\n", mob[idx]);
		dmg[idx] -= 3;
	}
	else if (chance >= 85)
	{
		printf("  -> Coup critique de %s !\n", mob[idx]);
		dmg[idx] += 3;
	}
	final_dmg = dmg[idx] - (dmg[idx] * blocked_pct / 100);
	if (final_dmg < 1)
		final_dmg = 1;
	hero->hp -= final_dmg;
	printf("  -> Vous perdez %d PV. (PV: %d)\n", final_dmg, hero->hp);
}

/**
 * main - Entry point of the program.
 * @argc: Number of command-line arguments.
 * @argv: Array of command-line argument strings.
 *
 * Validates that exactly one username argument is provided, prints
 * an error message to stderr on failure, or greets the user on success.
 *
 * Return: 0 on success, 1 on error.
 */
int main(int argc, char **argv)
{
	system("clear");
	if (argc != 2)
	{
		dprintf(2, "Un nom d'utilisateur doit être spécifié\n");
		dprintf(2, "et doit contenir qu'un seul mot.\n");
		return (1);
	}
	char *player_name = argv[1];
	player_t hero;

	printf("Bienvenue %s\n", player_name);
	init_player(&hero, player_name);
	player_informations(&hero);
	printf("Souhaitez-vous commencer l'aventure ?");
	getchar();
	while (1)
	{
		get_next_quest(&hero);
	}
	return (0);
}

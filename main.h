#ifndef MAIN_H
#define MAIN_H
#include <stdio.h>
#include <stdarg.h>
#include <stdlib.h>
#include <unistd.h>

/**
 * struct Quests - Represents quest data and its objectives.
 * @name: quest name
 * @target_x: target x-coordinate for the quest objective
 * @target_y: target y-coordinate for the quest objective
 * @description: quest description
 * @first_room_qty: first room monster quantity
 * @first_room_mob: first room monster name
 * @first_room_dmg: first room aprox damage
 * @second_room_qty: second room monster quantity
 * @second_room_mob: second room monster name
 * @second_room_dmg: second room aprox damage
 * @third_room_qty: third room monster quantity
 * @third_room_mob: third room monster name
 * @third_room_dmg: third room aprox damage
 */
typedef struct Quests
{
	char *name;
	int target_x;
	int target_y;
	char *description;
	int first_room_qty;
	char *first_room_mob;
	int first_room_dmg;
	int second_room_qty;
	char *second_room_mob;
	int second_room_dmg;
	int third_room_qty;
	char *third_room_mob;
	int third_room_dmg;
} quests_t;

/**
 * struct Weapons - Represents weapon equipment and its attributes.
 * @name: weapon name
 * @damage: damage value provided by weapon
 */
typedef struct Weapons
{
	char *name;
	int damage;
} weapon_t;

/**
 * struct Shields - Represents shield equipment and its attributes.
 * @name: shield name
 * @defense: defense value provided by shield
 * @block_rate: block rate percentage of shield
 */
typedef struct Shields
{
	char *name;
	int defense;
	int block_rate;
} shield_t;

/**
 * struct Armors - Represents armor equipment and its attributes.
 * @name: armor name
 * @defense: defense value provided by armor
 */
typedef struct Armors
{
	char *name;
	int defense;
} armor_t;

/**
 * struct Player - Represents the player character and its attributes.
 * @name: character name
 * @title: character title
 * @hp: hit points
 * @def: defense stat
 * @agi: agility stat
 * @attack: attack power
 * @quest: current quest data
 * @weapon: equipped weapon
 * @shield: equipped shield
 * @armor: equipped armor
 * @x: x-coordinate position
 * @y: y-coordinate position
 */
typedef struct Player
{
	char *name;
	char *title;
	int hp;
	int def;
	int agi;
	int attack;
	int x;
	int y;

	quests_t quest;
	weapon_t weapon;
	armor_t armor;
	shield_t shield;
} player_t;

extern const weapon_t weapon_list[];
extern const armor_t armor_list[];
extern const shield_t shield_list[];
extern const quests_t quests_list[];

void init_player(player_t *hero, char *name);
void player_informations(player_t *hero);
void get_next_quest(player_t *hero);
void move_to_destination(player_t *hero, int target_x, int target_y);
void start_quest(player_t *hero);
void run_room(player_t *hero, int room_number);

#endif

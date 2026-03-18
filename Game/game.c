// Game.cpp : This file contains the 'main' function. Program execution begins and ends there.
//

#include "game.h"
#include <string.h>

const char* playGame(const char* player1Shape, const char* player2Shape)
{
	//#write functional code here
	bool p1Valid = (strcmp(player1Shape, STR_ROCK) == 0) ||
		           (strcmp(player1Shape, STR_PAPER) == 0) ||
		           (strcmp(player1Shape, STR_SISSOR) == 0);

	bool p2Valid = (strcmp(player2Shape, STR_ROCK) == 0) ||
		           (strcmp(player2Shape, STR_PAPER) == 0) ||
		           (strcmp(player2Shape, STR_SISSOR) == 0);
	
	if (!p1Valid || !p2Valid) {
		return STR_INVALID;
	}

	if (strcmp(player1Shape, player2Shape) == 0) {
		return STR_DRAW;
	}

	if (strcmp(player1Shape, STR_ROCK) == 0 && strcmp(player2Shape, STR_SISSOR) == 0)
		return STR_PLAYER1;
	if (strcmp(player1Shape, STR_SISSOR) == 0 && strcmp(player2Shape, STR_ROCK) == 0)
		return STR_PLAYER2;

	if (strcmp(player1Shape, STR_SISSOR) == 0 && strcmp(player2Shape, STR_PAPER) == 0)
		return STR_PLAYER1;
	if (strcmp(player1Shape, STR_PAPER) == 0 && strcmp(player2Shape, STR_SISSOR) == 0)
		return STR_PLAYER2;

	if (strcmp(player1Shape, STR_PAPER) == 0 && strcmp(player2Shape, STR_ROCK) == 0)
		return STR_PLAYER1;
	if (strcmp(player1Shape, STR_ROCK) == 0 && strcmp(player2Shape, STR_PAPER) == 0)
		return STR_PLAYER2;

	return STR_INVALID;
}

int main()
{
    return 1;
}

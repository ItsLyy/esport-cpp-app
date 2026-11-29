#ifndef LEADERBOARD_H_INCLUDED
#define LEADERBOARD_H_INCLUDED

#include "player.h"

typedef struct elmPlayer *leaderboardNode;

void createLeaderboardTree(leaderboardNode &root);
void displayLeaderboardTree(leaderboardNode root);

void binarySearchPlayerById(leaderboardNode root, int id);
void binarySearchPlayerByName(leaderboardNode root, std::string name);

#endif // LEADERBOARD_H_INCLUDED
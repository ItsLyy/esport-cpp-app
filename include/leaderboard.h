#ifndef LEADERBOARD_H_INCLUDED
#define LEADERBOARD_H_INCLUDED

#include "player.h"

typedef struct elmLeaderboard *leaderboardNode;

struct elmLeaderboard {
  player player;
  leaderboardNode left;
  leaderboardNode right;
};

void createLeaderboardTree(leaderboardNode &root);
void displayLeaderboardTree(leaderboardNode root);

leaderboardNode binarySearchPlayerById(leaderboardNode root, int id);
leaderboardNode binarySearchPlayerByName(leaderboardNode root, std::string name);

#endif // LEADERBOARD_H_INCLUDED
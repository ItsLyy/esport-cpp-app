#include "../include/leaderboard.h"

using namespace std;

void createLeaderboardTree(leaderboardNode &root) {
  /*
   * I.S. Root Node.
   * F.S. Define root with value nullptr.
  */
  
  root = nullptr;
}
void displayLeaderboardTree(leaderboardNode root) {
  /*
   * I.S. Defined the root.
   * F.S. Displaying leaderboard inorder reversal method.
  */
  
  if (root != nullptr) {
    displayLeaderboardTree(root->right);
    cout << root->player.name << " - " << root->player.score << endl;
    displayLeaderboardTree(root->left);
  }
}

leaderboardNode binarySearchPlayerById(leaderboardNode root, int id) {
  /*
   * I.S. Defined the root.
   * F.S. Searching player by id.
  */
  
  
}

leaderboardNode binarySearchPlayerByName(leaderboardNode root, std::string name) {
  /*
   * I.S. Defined the root.
   * F.S. Searching player by name.
  */
  
  if (root == nullptr) {
    return nullptr;
  }

  if (root->player.name == name) {
    return root;
  } else if (root->player.name < name) {
    return binarySearchPlayerByName(root->right, name);
  } else {
    return binarySearchPlayerByName(root->left, name);
  }
}

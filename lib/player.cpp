#include "../include/player.h"

using namespace std;

void createListPlayer(listPlayer &L);
void createNewPlayer(infotypePlayer x, addressP &p);

void insertFirstPlayer(listPlayer &L, addressP p);
void insertLastPlayer(listPlayer &L, addressP p);
void insertAfterPlayer(listPlayer &L, addressP &p, addressP &q);

void deleteFirstPlayer(listPlayer &L, addressP &p);
void deleteLastPlayer(listPlayer &L, addressP &p);
void deleteAfterPlayer(listPlayer &L, addressP &p, addressP &q);
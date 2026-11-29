#ifndef PLAYER_H_INCLUDED
#define PLAYER_H_INCLUDED

typedef struct elmPlayer *addressP;

struct infotypePlayer {
    int id, point;
    std::string nickname, role;
};

struct elmPlayer {
    infotypePlayer info;
    addressP prev, next;
};

struct list_player{
    addressP first, last;
};

void createListPlayer(listPlayer &L);
void createNewPlayer(infotypePlayer x, addressP &p);

void insertFirstPlayer(listPlayer &L, addressP p);
void insertLastPlayer(listPlayer &L, addressP p);
void insertAfterPlayer(listPlayer &L, addressP &p, addressP &q);

void deleteFirstPlayer(listPlayer &L, addressP &p);
void deleteLastPlayer(listPlayer &L, addressP &p);
void deleteAfterPlayer(listPlayer &L, addressP &p, addressP &q);

#endif // PLAYER_H_INCLUDED
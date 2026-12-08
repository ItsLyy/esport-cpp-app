#ifndef TEAM_H_INCLUDED
#define TEAM_H_INCLUDED

#include "player.h"

typedef struct elmTeam *addressT;

struct infotypeTeam {
    std::string teamname, campus, coach;
};

struct elmTeam {
    infotypeTeam info;
    addressT prev, next;
    listPlayer player;
};

struct listTeam {
    addressT first, last;
};

void createListTeam(listTeam &L);
void createNewTeam(infotypeTeam x, addressT &p);

void insertFirstTeam(listTeam &L, addressT p);
void insertLastTeam(listTeam &L, addressT p);
void insertAfterTeam(listTeam &L, addressT &p, addressT &q);

void deleteFirstTeam(listTeam &L, addressT &p);
void deleteLastTeam(listTeam &L, addressT &p);
void deleteAfterTeam(listTeam &L, addressT &p, addressT &q);

void transferPlayerTeam(addressT &p, addressP &q);
void disqualifiedTeam(addressT &p);

addressP getMVPTeam(addressT p);
int getPointTeam(addressT p);

#endif // TEAM_H_INCLUDED
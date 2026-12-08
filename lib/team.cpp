#include "../include/team.h"

using namespace std;

void createListTeam(listTeam &L);
void createNewTeam(infotypeTeam x, addressT &p);

void insertFirstTeam(listTeam &L, addressT p){
  /*
   * I.S. Defined the list Team.
   * F.S. Inserting new Team as first Team.
  */

  if (L.first == nullptr) {
    L.first = p;
    L.last = p;
  } else {
    p->next = L.first;
    L.first->prev = p;
    L.first = p;
  }
}

void insertLastTeam(listTeam &L, addressT p){
  /*
   * I.S. Defined the list Team.
   * F.S. Inserting new Team as last Team.
  */

  if (L.first == nullptr) {
    L.first = p;
    L.last = p;
  } else {
    p->prev = L.last;
    L.last->next = p;
    L.last = p;
  }
}
void insertAfterTeam(listTeam &L, addressT &p, addressT &q);

void deleteFirstTeam(listTeam &L, addressT &p);
void deleteLastTeam(listTeam &L, addressT &p);
void deleteAfterTeam(listTeam &L, addressT &p, addressT &q);

void transferPlayerTeam(addressT &p, addressP &q);
void disqualifiedTeam(addressT &p);

addressP getMVPTeam(addressT p) {
  /*
   * I.S. Defined team's address is p.
   * F.S. Player on the team with address p that have the most point (MVP).
  */

  addressP max = p->player.first;
  
  if (max != nullptr) {
    addressP curr = max->next;
    while (curr != nullptr) {
      if (curr->point > max->point) {
        max = curr;
      }
      
      curr = curr->next;
    }
  }

  return max;
}

int getPointTeam(addressT p);
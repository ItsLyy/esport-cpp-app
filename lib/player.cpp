#include "../include/player.h"

using namespace std;

void createListPlayer(listPlayer &L) {
  /*
   * I.S. List Player.
   * F.S. Define List Player with value first and last as nullptr.
  */

  L.first = nullptr;
  L.last = nullptr;
}

addressP createNewPlayer(infotypePlayer x) {
  /*
   * I.S. Defined the player.
   * F.S. Creating new player with value info as x, prev and next as nullptr.
  */

  addressP p = new elmPlayer;

  p->info = x;
  p->prev = nullptr;
  p->next = nullptr;

  return p;
}

void insertFirstPlayer(listPlayer &L, addressP p) {
  /*
   * I.S. Defined the list player.
   * F.S. Inserting new player as first player.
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

void insertLastPlayer(listPlayer &L, addressP p) {
  /*
   * I.S. Defined the list player.
   * F.S. Inserting new player as last player.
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

void insertAfterPlayer(listPlayer &L, addressP p, addressP q) {
  /*
   * I.S. Defined the list player and player q; p is the new player.
   * F.S. Inserting new player p after player q.
  */

  p->prev = q;
  p->next = q->next;
  if (q->next != nullptr) {
    q->next->prev = p;
  } else {
    L.last = p;
  }
  q->next = p;
}

void deleteFirstPlayer(listPlayer &L, addressP &p) {
  /*
   * I.S. Defined the list player; empty address p.
   * F.S. Deleting first player.
  */

  p = L.first;
  L.first = L.first->next;
  L.first->prev = nullptr;
  p->next = nullptr;
}

void deleteLastPlayer(listPlayer &L, addressP &p) {
  /*
   * I.S. Defined the list player; empty address p.
   * F.S. Deleting last player.
  */
  
  p = L.last;
  L.last = L.last->prev;
  L.last->next = nullptr;
  p->prev = nullptr;
}

void deleteAfterPlayer(listPlayer &L, addressP &p, addressP q) {
  /*
   * I.S. Defined the list player and address q; empty address p.
   * F.S. Deleting player after q
  */

  if (q->next != nullptr) {
    p = q->next;
    if (p->next != nullptr) {
      q->next = p->next;
      p->next->prev = q;
    }
    
    p->prev = nullptr;
    p->next = nullptr;
  }
}
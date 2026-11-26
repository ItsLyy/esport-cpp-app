# E-Sports Tournament Management System

## Product Requirements Document (PRD)

> **Topic:** Tournament E-Sports: Teams and Players\
> **Reference:** MLL-00\
> **Document type:** Product Requirements Document\
> **Status:** Initial requirements draft

## 1. Product Overview

The E-Sports Tournament Management System is a data-management
application for tournament organizers. It manages teams and their
registered players, tracks player points, ranks players using a Binary
Search Tree (BST), and displays team standings based on the total points
earned by their players.

The system is designed around a **parent-child data relationship**:

-   **Parent:** Team
-   **Child:** Player
-   **Ranking structure:** A BST keyed by player points

A player may belong to **only one team at a time**.

## 2. Problem Statement

Tournament organizers need a structured way to maintain team and player
information, update player points after matches, view player rankings,
compare team performance, and disqualify a team together with all of its
players.

The application should make these operations consistent and easy to
perform while demonstrating the use of a parent-child data structure and
a BST.

## 3. Product Goals

The system must enable tournament organizers to:

1.  Register and manage teams and their players.
2.  Record player points after matches.
3.  Keep the player ranking BST synchronized with point updates.
4.  Display player rankings from highest to lowest points.
5.  Identify the team with the highest combined player points.
6.  Disqualify a team and all players belonging to that team.

## 4. Data Model and Structure

### 4.1 Team (Parent)

Each team stores:

  Field           Description
  --------------- ----------------------------------------------
  Team name       Name of the registered team
  Campus origin   University or campus represented by the team
  Coach           Name of the team's coach

### 4.2 Player (Child)

Each player belongs to one team and stores:

  Field       Description
  ----------- -----------------------------------------
  Player ID   Unique player identifier
  Nickname    Player's in-game or registered nickname
  Role        Player's role in the team
  Points      Player's current tournament points

### 4.3 Relationship and Constraints

-   A team can have multiple players.
-   A player belongs to exactly one team at a time.
-   A player must be associated with a team when registered.
-   The system must keep player records associated with the correct team
    when points are updated.
-   Disqualifying a team also removes or disqualifies all players
    associated with it.

### 4.4 Player Ranking BST

The system uses a **Binary Search Tree (BST)** with player points as its
key.

The BST is used to organize players by points and support the player
leaderboard. To display the leaderboard from highest to lowest points,
the system performs a **reverse in-order traversal**:

1.  Visit the right subtree.
2.  Visit the current node.
3.  Visit the left subtree.

This traversal assumes the BST ordering places larger point values in
the right subtree.

> **Implementation consideration:** The requirements specify points as
> the BST key but do not define how equal point values should be
> handled. The implementation must choose and document a consistent
> duplicate-key strategy, such as storing multiple players in one points
> node or applying a secondary ordering key.

## 5. Functional Requirements

### FR-01: Register Teams

The organizer can add a team with its name, campus origin, and coach.

**Expected result:** The team is stored as a parent record and can have
players associated with it.

### FR-02: Register Players

The organizer can add a player with a player ID, nickname, role, and
initial points, and assign that player to a team.

**Expected result:** The player is stored under the selected team and is
included in the player ranking structure.

### FR-03: Update Player Points After a Match

The organizer can add points to a player's existing score after a match.

**Expected result:**

-   The player's points are updated.
-   The player's position in the BST is updated to reflect the new point
    value.
-   The leaderboard reflects the updated score.

**Important implementation note:** If the BST is keyed by points,
changing a player's points in place can violate the BST ordering. A safe
update is to remove the player's old ranking entry and insert the player
again using the new point value.

### FR-04: Display Player Leaderboard

The system can display all players ranked from the highest points to the
lowest points.

**Expected result:** The leaderboard is generated using reverse in-order
traversal of the BST.

### FR-05: Display Team Standings

The system can identify and display the team with the highest total
player points.

**Expected result:** For each team, calculate the sum of the points of
its players, then compare team totals to determine the leading team.

**Team total formula:**

`Team Total Points = Sum of points of all players in the team`

### FR-06: Disqualify a Team

The organizer can disqualify a team.

**Expected result:**

-   The team is removed from active tournament participation.
-   All players associated with the team are also removed from active
    tournament participation.
-   Disqualified players no longer appear in the active player
    leaderboard.
-   Team standings are recalculated without the disqualified team.

The source requirements specify disqualification of the team together
with all its players. Whether records should be permanently deleted or
retained with a disqualified status is an implementation decision that
must be settled before development.

## 6. Optional Features

The following features are suggested enhancements and are not part of
the mandatory scope.

### OF-01: Random Match Scheduling

Generate a randomized schedule of matches between teams.

### OF-02: Team MVP

Identify the player with the highest points in each team and display
that player as the team's MVP.

### OF-03: Player Transfer

Allow a player to transfer from one team to another.

**Constraint:** A player must still belong to only one team at a time. A
transfer must update the player's team association and keep the ranking
structure consistent.

## 7. Acceptance Criteria

The mandatory requirements are considered complete when the following
conditions can be demonstrated:

-   [ ] An organizer can create a team with its required information.
-   [ ] An organizer can register a player with the required information
    and assign the player to a team.
-   [ ] The system prevents a player from being associated with more
    than one team at the same time.
-   [ ] An organizer can add match points to a player.
-   [ ] A points update correctly updates the player's position in the
    BST.
-   [ ] The leaderboard displays players in descending point order.
-   [ ] The system calculates each team's total from its players'
    points.
-   [ ] The system identifies the team with the highest total points.
-   [ ] Disqualifying a team also removes all of its players from active
    tournament rankings.
-   [ ] The leaderboard and team standings no longer include
    disqualified participants.

## 8. Scope

### Mandatory (Core Scope)

-   Team data management
-   Player data management
-   One-team-per-player relationship
-   Player point updates
-   BST-based player ranking
-   Descending player leaderboard using reverse in-order traversal
-   Team total-point calculation and leading-team display
-   Team disqualification together with all associated players

### Optional (Additional Scope)

-   Random match scheduling
-   MVP per team
-   Player transfers between teams

## 9. Open Questions and Decisions Before Implementation

The initial brief does not specify the following details. The team
should agree on them before implementation because they affect data
modeling and behavior.

1.  **Point update rules:** Are points always added to the current
    score, or can an organizer also correct or subtract points?
2.  **Equal player points:** How should players with identical points be
    ordered in the BST and leaderboard?
3.  **Team ranking ties:** If multiple teams have the same total points,
    should they share a rank or use a tie-break rule?
4.  **Disqualification behavior:** Should disqualified teams and players
    be permanently deleted, or retained with a disqualified status for
    history?
5.  **Player ID uniqueness:** Is the player ID globally unique across
    the tournament?
6.  **Team standings display:** Should the application show only the
    leading team, or a complete team leaderboard?
7.  **Transfer behavior (optional):** If transfers are implemented, do a
    player's existing points move with them?

These are product decisions, not requirements established by the
original brief. They should be resolved and documented rather than
silently assumed.

## 10. Suggested Development Order

A practical implementation sequence is:

1.  Define the team and player data models and their relationship.
2.  Implement team and player registration.
3.  Implement the BST and decide its duplicate-point strategy.
4.  Implement point updates using remove-and-reinsert in the BST.
5.  Implement the descending player leaderboard.
6.  Implement team total calculation and team standings.
7.  Implement team disqualification and verify that all associated
    players are excluded from active rankings.
8.  Add optional features only after the mandatory requirements are
    working and tested.

## 11. Non-Functional Requirements

The initial brief does not define specific performance, security,
persistence, or interface requirements. These should be agreed on
separately based on the intended application environment.

At minimum, implementation should preserve data-structure correctness:
player-team associations must remain valid, and the BST must remain
correctly ordered after every points update or participant
disqualification.

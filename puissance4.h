#ifndef PUISSANCE4_H_INCLUDED
#define PUISSANCE4_H_INCLUDED
#include <iostream>

#include <vector>

using namespace std;

void afficher_titre();

vector<vector<int>> grille_vide();

void affiche(const vector<vector<int>> & g);

bool coup_possible(const vector<vector<int>> &g, int c);

void jouer(vector<vector<int>> & g, int j, int c);


bool horiz(const vector<vector<int>>& g, int j, int l, int c);

bool verti(const vector<vector<int>>& g, int j, int l, int c);

bool diag_bas_droite(const vector<vector<int>>& g, int j, int l, int c);

bool diag_haut_gauche(const vector<vector<int>>& g, int j, int l, int c);

bool diag(const vector<vector<int>>& g, int j, int l, int c);

bool victoire(const vector<vector<int>>& g ,int j);

bool match_nul(const vector<vector<int>> & g);

int coup_aleatoire(const vector<vector<int>>& g, int j);

void partie_deux_joueurs();

void partie_contre_un_bot();

#endif // PUISSANCE4_H_INCLUDED

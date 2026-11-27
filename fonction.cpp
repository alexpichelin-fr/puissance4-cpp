#include <iostream>
#include <cstdlib>
#include "puissance4.h"

void afficher_titre()
{
    cout << "\033[33m" << R"(
 _____  _   _  ___  ____   ____    /\    _    _   ____  _____    _  _
|  _  \| | | ||_ _|/ ___| / ___|  /  \  | \  | | / ___|| ____|  | || |
| |_) || | | | | || (__  | (__   / /\ \ |  \ | || |    | |__    | || |_
|  __/ | | | | | | \__ \  \__ \ / ____ \| |\ \ || |    |  __|   |__  _|
| |    | |_| | | | ___) | ___) || |  | || | \  || |___ | |___      | |
|_|     \___/ |___||____/ |____/ |_|  |_||_|  \_| \____||_____|     |_|
)" << "\033[0m" << endl;
}

vector<vector<int>>  grille_vide()
{
   vector<vector<int>> grille = vector<vector<int>>(6,vector<int>(7,0));

    return grille ;
}

void affiche(const vector<vector<int>>& g){
for (int l = g.size() -1; l >= 0; l--)
{
    cout << "|";

    for (int c =0; c< g[0].size();c++)
    {
        if (g[l][c] == 1){
            cout <<" X";
        }
        else if (g[l][c]==2){
                cout <<" O";}

        else {
            cout <<" ." ;
        }
    }
    cout << "|" <<endl;
}
cout << endl;
}

bool coup_possible(const vector<vector<int>> &g, int c){
    if(c < 0|| c>= g[0].size())
    {
        return false;
    }
    return g.back()[c]==0;
}

void jouer(vector<vector<int>> & g, int j, int c)
{

for( int i=0 ; i < g.size(); i++){

    if (g[i][c] ==0)
        {
        g[i][c] = j ;
        return;
    }
}
}

bool horiz(const vector<vector<int>>& g, int j, int l, int c){

for (int i = 0 ; i < 4;i++){

    if ((c+i )>= g[0].size() || (g[l][c+i] != j)){
        return false;
    }

}
return true;

}
bool verti(const vector<vector<int>>& g, int j, int l, int c){

for (int i = 0 ; i < 4;i++){

    if ((l+i )>= g.size() || (g[l+i][c] != j)){
        return false;
    }

}
return true;

}

bool diag_bas_droite(const vector<vector<int>>& g, int j, int l, int c){

for (int i = 0 ; i < 4;i++){

    if ((l+i )>= g.size() || ((c+i) >=g[l].size())||(g[l+i][c+i] != j)){
        return false;
    }

}
return true;

}bool diag_haut_gauche(const vector<vector<int>>& g, int j, int l, int c){

for (int i = 0 ; i < 4;i++){

    if ((l+i )>= g.size() || ((c-i) < 0)||(g[l+i][c-i] != j)){
        return false;
    }

}
return true;

}
bool diag(const vector<vector<int>>& g, int j,int l,int c){

return (  diag_haut_gauche(g,j,l, c))|| diag_bas_droite(g,j , l, c);

}

bool victoire(const vector<vector<int>>& g ,int j){

    for (int l = 0; l< g.size();l++){

        for (int c = 0 ; c < g[0].size() ; c++)
        if (horiz(g,j,l,c) || verti(g,j,l,c ) || diag(g,j,l,c)){

            return true;
        }
    }
    return false;

}
bool match_nul(const vector<vector<int>>& g) {

int p = 0 ;
int a = g.size()-1;
for (int i = 0; i < g[a].size();i++){

    if(g[a][i] !=0)
    {
        p +=1 ;
        if(p == g[a].size())
        {
                return true;

        }
    }
}
return false;


}

int coup_aleatoire(const vector<vector<int>>& g, int j){

int c =rand() % g[0].size();
while (!coup_possible(g,c)){

    c = rand() % g[0].size();
}
return c;

}
void partie_deux_joueurs()
{
vector<vector<int>> g = grille_vide();
affiche(g);
int p = 0;
while (p!=1)
    {

    for (int j = 1 ; j < 3 ; j++)
    {
    int k;
    cout <<"choisis une colonne joueur"<<j<<" : " <<endl;
    cin >>k;
    while (!coup_possible(g,k)){

        cout << "Colonne invalide ou pleine, reessaie : ";
        cin >>k;
    }
    jouer(g,j,k);
    cout << endl;
    affiche(g);
    if (victoire(g,j))
    {

        p =1;
        cout << "Victoire du joueur : " << j <<endl;
        break;
    }
    else if (match_nul(g))
    {

        p=1;
        cout << "Match Nul" << endl;
        break;
    }

    }
    }

}

void partie_contre_un_bot(){
    vector<vector<int>> g = grille_vide();
    affiche(g);
    int p = 0;
    while (p!=1){

        for (int j =1 ; j<3; j++)
        {
        int k;
        if(j ==1)
        {
            cout << "choisi une colonne : " << endl ;
            cin >> k;
            while(!coup_possible(g,k))
            {
                cout << "Colonne invalide ou pleine, reesaie :";
                cin >> k;
            }
            }
            else
            {
            k = coup_aleatoire(g,2);
            cout << "le bot joue en colonne  " << k << endl ;

            }
            jouer(g,j,k);
            affiche(g);

            if (victoire(g,j)){

                p = 1;
                cout << "Victoire du joueur : " <<j << endl ;
                break;}
            else if (match_nul(g)){
                p = 1;
                cout << "Macth nul" << endl;
                break;
            }

        }
    }
}

#include "puissance4.h"
#include <iostream>
#include <vector>
#include <cstdlib>
#include <ctime>
#include <windows.h>
using namespace std;

int main()

{

    SetConsoleOutputCP(CP_UTF8);
    SetConsoleCP(CP_UTF8);
    srand(time(0));
    int choix =0;
    while (choix !=3)
    {
    system("cls");
    afficher_titre();
    cout << "Code réalisé en c++ par Alexandre Pichelin étudiant en 1er année de BUT Informatique à L'IUT d'Orsay " << endl;
    cout << "1. Jouer a deux" << endl;
    cout << "2. Jouer contre un bot" << endl;
    cout << "3. Quitter" << endl;
    cout << "Votre choix : " << endl;
    cin>> choix;
    switch (choix){
        case 1:
            partie_deux_joueurs();
            system("pause");
            break;
        case 2:
            partie_contre_un_bot();
            system("pause");
            break;
        case 3:
            cout << "à bientôt ! et merci d'avoir joué ;)" <<endl;
            break;
        default:
            cout <<"Choix invalide." <<endl;
            system("pause");
            break;
        }
    }
    return 0;
}

 _____  _   _  ___  ____   ____    /\    _    _   ____  _____    _  _
|  _  \| | | ||_ _|/ ___| / ___|  /  \  | \  | | / ___|| ____|  | || |
| |_) || | | | | || (__  | (__   / /\ \ |  \ | || |    | |__    | || |_
|  __/ | | | | | | \__ \  \__ \ / ____ \| |\ \ || |    |  __|   |__  _|
| |    | |_| | | | ___) | ___) || |  | || | \  || |___ | |___      | |
|_|     \___/ |___||____/ |____/ |_|  |_||_|  \_| \____||_____|     |_|
\# Puissance 4 en C++ (Console)



Implémentation complète du jeu \*\*Puissance 4\*\* en C++ pour terminal Windows. Il s'agit d'un \*\*projet personnel\*\* réalisé en autonomie afin de mettre en pratique et d'approfondir les connaissances acquises durant ma formation en \*\*BUT Informatique (IUT d'Orsay)\*\*.



\## Fonctionnalités



\* \*\*Trois modes de jeu :\*\*

&#x20; \* Joueur contre Joueur (local)

&#x20; \* Joueur contre Bot (coups aléatoires avec vérification des colonnes disponibles)

\* \*\*Interface terminal personnalisée :\*\*

&#x20; \* Bannière titre en ASCII art

&#x20; \* Grille colorée via séquences d'échappement ANSI (pions rouges et jaunes)

&#x20; \* Gestion de l'encodage UTF-8 et rafraîchissement de la console Windows (`windows.h`)

\* \*\*Sécurité des saisies :\*\* contrôle des colonnes hors limites ou déjà pleines avant chaque coup.



\## Architecture du projet



Le code est découpé de manière modulaire en trois fichiers :



\* `puissance4.h` : déclarations et prototypes des fonctions du jeu.

\* `fonction.cpp` : logique métier (initialisation de la grille, chute des pions, détection des victoires horizontales, verticales et diagonales, match nul, bot aléatoire et affichage).

\* `main.cpp` : boucle principale du programme et menu de sélection via `switch`.

\* `puissance 4.cbp` \*(Code::Blocks Project)\* : fichier de projet généré par \*\*Code::Blocks\*\*. Il centralise les paramètres de compilation et relie automatiquement les fichiers `.h` et `.cpp` entre eux afin de pouvoir ouvrir et compiler l'intégralité du projet en un clic.



\## Compilation et exécution



1\. Ouvrir le projet sous \*\*Code::Blocks\*\* (ou compiler avec `g++`) :

&#x20;  ```bash

&#x20;  g++ main.cpp fonction.cpp -o puissance4.exe



Ce projet a été conçu à partir d'une base algorithmique initialement pensée en Python, puis entièrement adaptée et structurée en C++.



Travail personnel : architecture modulaire en C++, traduction et implémentation des algorithmes de vérification, conception des boucles de jeu, mise en place du menu et tests.



Utilisation d'une IA comme assistant : accompagnement sur les spécificités du C++ (passage par référence, gestion des bibliothèques <cstdlib>, <ctime>, <windows.h>), correction d'erreurs de compilation et amélioration de l'affichage console (codes couleurs ANSI et encodage).



Développé par Alexandre Pichelin — Étudiant en BUT Informatique à l'IUT d'Orsay.


============================================================
                 PROJET : COMPARAISON D'ALGORITHMES DE TRI
============================================================

1. PRESENTATION
----------------
Ce projet C realise une etude comparative de cinq algorithmes de tri
sur des tableaux d'entiers. Il mesure leur temps d'execution pour
differentes tailles de donnees et permet de visualiser les resultats
avec GNUPlot.

2. COLLABORATEURS
-----------------
Collaborateur 1 : Sofiane

Collaborateur 2 : Moussa

Collaborateur 3 : Aymrane


3. ALGORITHMES ETUDIES
----------------------
1. Bubble Sort       (tri a bulles)
2. Selection Sort    (tri par selection)
3. Insertion Sort    (tri par insertion)
4. Quick Sort        (tri rapide)
5. Merge Sort        (tri fusion)

L'utilisateur peut choisir de 1 a 5 algorithmes pour une execution.


4. FONCTIONNEMENT
-----------------
Le programme suit les etapes suivantes :

1. L'utilisateur choisit le nombre de jeux de donnees.
2. Pour chaque jeu, il indique la taille du tableau et la plage des
   valeurs entieres a generer.
3. L'utilisateur choisit le nombre d'algorithmes a comparer, puis les
   algorithmes souhaites.
4. Le programme genere un tableau aleatoire pour chaque jeu de donnees.
5. Chaque algorithme travaille sur une copie du meme tableau original.
6. Le programme mesure le temps de tri avec clock().
7. Les temps sont enregistres dans results/results.dat.
8. Le programme genere automatiquement le script gnuplot/plot.gp.
9. GNUPlot affiche un graphique comparatif des algorithmes selectionnes.

Les copies sont liberees apres chaque tri. Le tableau original est libere
apres le test de tous les algorithmes d'un jeu de donnees.


5. PREREQUIS
------------
- Un compilateur C compatible C11 (par exemple GCC).
- CMake.
- GNUPlot installe et accessible depuis le terminal (commande gnuplot).
- Un terminal capable d'executer les commandes de compilation.

Le projet a ete developpe avec GCC et CMake. Les commandes ci-dessous
supposent que ces outils sont disponibles dans le PATH.


6. STRUCTURE DU PROJET
----------------------
AlgoTri/
|-- include/       Fichiers d'en-tete (.h)
|-- src/           Fichiers sources C (.c)
|-- results/       Fichier de resultats genere
|-- gnuplot/       Script GNUPlot genere
|-- CMakeLists.txt Configuration CMake
|-- README.txt     Documentation du projet
|-- .gitignore     Fichiers exclus du suivi Git (si present)
`-- build/         Fichiers de compilation generes (non a versionner)

Le dossier build/ est genere lors de la configuration et de la compilation.
Il ne doit normalement pas etre ajoute au depot Git.


7. COMPILATION
--------------
Depuis la racine du projet, executer :

    cmake -S . -B build
    cmake --build build

La premiere commande configure le projet et genere les fichiers de
construction dans build/. La seconde compile le programme.


8. EXECUTION
------------
Depuis la racine du projet, lancer l'executable genere dans build/.

Le nom exact et l'emplacement de l'executable dependent de la configuration
CMake et du systeme utilise. Avec une configuration courante sous Windows,
il peut se trouver dans build/secure_calc.exe ou dans un sous-dossier de
build/. Utiliser le nom reel defini par le projet CMake.

GNUPlot doit etre installe et accessible via la commande gnuplot. Le programme
appelle automatiquement GNUPlot a la fin du traitement. L'execution doit
donc etre lancee depuis la racine du projet pour que les chemins relatifs
results/results.dat et gnuplot/plot.gp soient resolus correctement.


9. FICHIERS DE RESULTATS
------------------------
results/results.dat
    Contient la taille de chaque jeu de donnees et le temps mesure pour
    chaque algorithme selectionne. La premiere ligne contient les noms
    des colonnes.

gnuplot/plot.gp
    Script GNUPlot genere automatiquement selon les algorithmes choisis.
    Il trace les temps d'execution en fonction de la taille des donnees.


10. LIMITES ET INTERPRETATION
-----------------------------
- Le temps mesure avec clock() correspond au temps CPU rapporte par la
  bibliotheque C, et non necessairement au temps ecoule percu par l'utilisateur.
- Une seule mesure est effectuee par algorithme et par taille de donnees.
  Les mesures peuvent varier selon la charge du systeme.
- Les algorithmes quadratiques (Bubble, Selection et Insertion dans le cas
  moyen et/ou defavorable selon l'algorithme et les donnees) peuvent etre
  tres lents sur de grandes tailles.
- Les resultats servent a comparer les executions dans les conditions du
  test ; ils ne constituent pas une garantie universelle de performance.


11. OBJECTIF DE L'ETUDE
-----------------------
Comparer les temps observes, examiner l'evolution selon la taille des
donnees et discuter les resultats a la lumiere de la complexite theorique
et des avantages et inconvenients de chaque algorithme.


12. AUTEURS
---------------------------
Zamoj Julius

============================================================
Fin du README
============================================================

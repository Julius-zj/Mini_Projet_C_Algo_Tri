===========================
    CAHIER DE CHARGES
===========================

Mini-projet en langage C — Étude comparative des algorithmes de tri


1. Présentation du projet

1.1. Intitulé

Étude comparative des performances de plusieurs algorithmes de tri sur des données entières**

------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------

1.2. Contexte

Dans le cadre du module de programmation en langage C, ce mini-projet consiste à étudier, implémenter et comparer plusieurs algorithmes de tri appliqués à des tableaux d'entiers.
L'étude ne se limitera pas à l'implémentation des algorithmes. Elle cherchera également à mesurer expérimentalement leurs performances, notamment leur temps d'exécution en fonction de la taille des données.
Les résultats obtenus seront exploités avec "GNUPlot" afin de produire des représentations graphiques permettant de comparer les différents algorithmes.

Le projet permettra ainsi de mettre en relation :

    -> le fonctionnement des algorithmes ;
    -> leur complexité théorique ;
    -> leur comportement expérimental ;
    -> leurs avantages et leurs inconvénients.

------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------

2. Objectifs du projet

L'objectif principal est de réaliser une étude expérimentale permettant de répondre à la question suivante :

    -> Comment les performances de différents algorithmes de tri évoluent-elles lorsque la quantité de données à trier augmente ?

Le projet devra permettre de :

1. comprendre le fonctionnement de plusieurs algorithmes de tri ;
2. implémenter ces algorithmes en langage C ;
3. appliquer les différents algorithmes sur des données comparables ;
4. mesurer leur temps d'exécution ;
5. comparer leurs performances pour différentes tailles de tableaux ;
6. confronter les résultats expérimentaux à leur complexité théorique ;
7. identifier les avantages et les inconvénients de chaque méthode ;
8. enregistrer les résultats obtenus ;
9. utiliser GNUPlot pour représenter graphiquement les performances ;
10. analyser les résultats obtenus.

------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------

3. Périmètre du projet

Le projet porte sur le tri de données entières stockées dans des tableaux (dynamique).
L'étude portera sur environ à 5 algorithmes de tri.

Une sélection possible est :

Tri à bulles (Bubble Sort) ;
Tri par sélection (Selection Sort) ;
Tri par insertion (Insertion Sort) ;
Tri rapide (Quick Sort) ;
Tri fusion (Merge Sort).

Le projet sera réalisé en "langage C".
Les résultats seront visualisés à l'aide de "GNUPlot".

------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------

4. Principe général du fonctionnement
    
Le fonctionnement global du projet sera organisé de la manière suivante :


                Génération des données
                         │
                         ▼
                 Tableau d'entiers
                         │
                         ▼
              Création de copies
                         │
          ┌──────────────┼──────────────┐
          ▼              ▼              ▼
       Algorithme     Algorithme     Algorithme
          1              2              3
          │              │              │
          └──────────────┼──────────────┘
                         ▼
                 Mesure du temps
                         │
                         ▼
                 Vérification du tri
                         │
                         ▼
                Enregistrement
                  des résultats
                         │
                         ▼
                      GNUPlot
                         │
                         ▼
                  Graphiques
                         │
                         ▼
                     Analyse


Pour chaque taille de données, tous les algorithmes devront être testés dans des conditions comparables.

------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------

5. Algorithmes étudiés

Le projet devra intégrer plusieurs méthodes de tri afin de pouvoir comparer leurs comportements.
Pour chaque algorithme, l'étude devra présenter :

    -> son principe de fonctionnement ;
    -> les principales étapes de son fonctionnement ;
    -> son implémentation en C ;
    -> sa complexité temporelle ;
    -> lorsque cela est pertinent, sa complexité spatiale ;
    -> ses avantages ;
    -> ses inconvénients ;
    -> ses performances expérimentales.

Les algorithmes envisagés sont :

5.1. Tri à bulles
     Algorithme simple permettant d'introduire les tris de complexité quadratique.

5.2. Tri par sélection
     Algorithme consistant à rechercher successivement le plus petit élément afin de construire progressivement le tableau trié.

5.3. Tri par insertion
     Algorithme particulièrement intéressant à comparer sur des tableaux de petite taille ou déjà partiellement triés.

5.4. Tri rapide
     Algorithme basé sur le principe « diviser pour régner », permettant généralement d'obtenir de bonnes performances en pratique.

5.5. Tri fusion
     Autre algorithme basé sur « diviser pour régner », permettant notamment de comparer son comportement avec celui du tri rapide.

------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------

6. Génération des données

Le programme devra pouvoir générer automatiquement des tableaux d'entiers.
Plusieurs tailles de tableaux devront être utilisées afin d'observer l'évolution des performances.
Les données pourront être générées aléatoirement dans un intervalle de valeurs défini.

------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------

7. Conditions de comparaison

```text
              Tableau initial
                     │
       ┌─────────────┼─────────────┐
       ▼             ▼             ▼
     Copie A       Copie B       Copie C
       │             │             │
       ▼             ▼             ▼
     Bubble       Selection     Quick
```

------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------

8. Mesure des performances

Le programme devra mesurer le temps nécessaire à chaque algorithme pour trier les données.
Pour chaque taille "n", les mesures pourront être organisées sous la forme :

| Taille des données | Bubble | Selection | Insertion | Quick | Merge |
| -----------------: | -----: | --------: | --------: | ----: | ----: |
|              1 000 |  temps |     temps |     temps | temps | temps |
|              5 000 |  temps |     temps |     temps | temps | temps |
|             10 000 |  temps |     temps |     temps | temps | temps |
|             50 000 |  temps |     temps |     temps | temps | temps |
|            100 000 |  temps |     temps |     temps | temps | temps |

Les unités utilisées devront être précisées dans le projet, par exemple secondes ou millisecondes.
Afin d'obtenir des mesures plus représentatives, plusieurs exécutions pourront être réalisées pour une même configuration et une moyenne pourra être calculée.

------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------

9. Vérification des résultats du tri

Le programme devra vérifier que chaque algorithme produit effectivement un tableau trié.

Cette vérification permettra de distinguer :

Algorithme correct
        ↓
Tableau correctement trié
        ↓
Mesure exploitable

d'un éventuel problème d'implémentation :

Algorithme incorrect
        ↓
Tableau mal trié
        ↓
Résultat rejeté / erreur signalée

Cette fonctionnalité permettra notamment d'éviter de comparer les performances d'un algorithme qui comporterait une erreur.

------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------

10. Organisation possible du programme

Une organisation possible du projet pourrait être :

```text
mini_projet_tri/
│
├── include/
│   ├── sorts.h
│   ├── data.h
│   └── benchmark.h
│
├── src/
│   ├── main.c
│   ├── bubble_sort.c
│   ├── selection_sort.c
│   ├── insertion_sort.c
│   ├── quick_sort.c
│   ├── merge_sort.c
│   ├── data.c
│   └── benchmark.c
│
├── results/
│   └── results.dat
│
├── gnuplot/
│   └── plot.gp
│
├── CMakeLists.txt
│
└── README.md
```

Cette organisation est une proposition et pourra être simplifiée ou modifiée selon le niveau demandé par le professeur.

---------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------

11. Fonctionnalités du programme

Fonctionnalités principales

F1 — Génération des données
    Le programme doit pouvoir générer automatiquement des tableaux d'entiers de différentes tailles.

F2 — Implémentation des algorithmes
    Le programme doit intégrer 4 à 5 algorithmes de tri différents.

F3 — Comparaison équitable
    Pour une même taille, tous les algorithmes doivent être testés sur les mêmes données initiales.

F4 — Vérification du tri
    Le programme doit vérifier automatiquement que le tableau obtenu après chaque tri est correctement ordonné.

F5 — Mesure des performances
    Le programme doit mesurer le temps d'exécution de chaque algorithme.

F6 — Répétition des mesures
    Le programme peut effectuer plusieurs mesures pour une même configuration et calculer une moyenne afin d'obtenir des résultats plus représentatifs.

F7 — Stockage des résultats
    Le programme doit enregistrer les résultats des mesures dans un fichier exploitable par GNUPlot.

F8 — Visualisation avec gnuplot
    Les résultats doivent permettre de générer un graphique représentant les temps d'exécution des différents algorithmes en fonction de la taille des données.

F9 — Comparaison des algorithmes
    Le projet doit permettre de comparer les performances des différentes méthodes sur un même graphique.

F10 — Analyse
    Les résultats expérimentaux doivent être comparés aux complexités théoriques et permettre de dégager les avantages et les inconvénients de chaque algorithme.

------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------

12. Résultats attendus

À la fin du projet, nous devrons disposer de :
1. plusieurs algorithmes de tri correctement implémentés en C ;
2. un système permettant de générer des données de différentes tailles ;
3. un système permettant de mesurer leurs temps d'exécution ;
4. une vérification de la validité des tris ;
5. des fichiers contenant les résultats expérimentaux ;
6. des graphiques générés avec GNUPlot ;
7. une comparaison des performances ;
8. une analyse des résultats ;
9. une présentation des complexités théoriques ;
10. une synthèse des avantages et inconvénients de chaque algorithme.

------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------

13. Critère de réussite du projet

Le projet pourra être considéré comme fonctionnel lorsque :

* chaque algorithme produit un tableau correctement trié ;
* tous les algorithmes peuvent être testés sur les mêmes données ;
* plusieurs tailles de données peuvent être expérimentées ;
* les temps d'exécution peuvent être mesurés ;
* les résultats sont enregistrés correctement ;
* GNUPlot peut exploiter ces résultats ;
* les différents algorithmes apparaissent sur un même graphique ;
* les résultats peuvent être interprétés et comparés à la théorie.

------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------

# 20. Résumé du fonctionnement global

Le fonctionnement final du projet peut être résumé ainsi :

```text
             CHOIX DES PARAMÈTRES
                     │
                     ▼
              Taille du tableau
                     │
                     ▼
             Génération des données
                     │
                     ▼
              Tableau initial
                     │
             ┌───────┴───────┐
             │               │
             ▼               ▼
       Copies identiques   Données
             │
             ▼
    ┌────────┼────────┬────────┬────────┐
    ▼        ▼        ▼        ▼        ▼
  Bubble  Selection Insertion Quick    Merge
    │        │        │        │        │
    └────────┼────────┴────────┼────────┘
             ▼
       Vérification du tri
             │
             ▼
       Mesure du temps
             │
             ▼
      Enregistrement
       des résultats
             │
             ▼
          GNUPlot
             │
             ▼
        Graphiques
             │
             ▼
          Analyse
             │
             ▼
       Conclusion
```

**Objectif final :**

> Mettre en évidence expérimentalement les différences de performance entre plusieurs algorithmes de tri et comprendre le lien entre leur complexité théorique et leur comportement réel lorsque la taille des données augmente.

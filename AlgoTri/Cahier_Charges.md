# CAHIER DES CHARGES

## Mini-projet en langage C

### Étude comparative des performances des algorithmes de tri

---

# 1. Présentation du projet

## 1.1. Intitulé

**Étude comparative des performances de plusieurs algorithmes de tri sur des données entières**

## 1.2. Contexte

Dans le cadre du module de programmation en langage C, ce mini-projet consiste à implémenter et comparer plusieurs algorithmes de tri appliqués à des tableaux dynamiques d'entiers.

L'étude porte principalement sur l'évolution du **temps d'exécution** des algorithmes en fonction de la taille des données.

Les résultats expérimentaux seront enregistrés dans un fichier exploitable par **GNUPlot**, puis représentés graphiquement afin de faciliter la comparaison des performances.

Le projet permettra de mettre en relation :

* le fonctionnement des algorithmes ;
* leur complexité théorique ;
* leurs performances expérimentales ;
* leurs avantages et leurs inconvénients.

---

# 2. Objectifs

## 2.1. Objectif principal

Réaliser une étude expérimentale permettant de répondre à la question :

> **Comment les performances des différents algorithmes de tri évoluent-elles lorsque la quantité de données à trier augmente ?**

## 2.2. Objectifs spécifiques

Le projet doit permettre de :

1. implémenter cinq algorithmes de tri en langage C ;
2. générer automatiquement des tableaux d'entiers ;
3. permettre à l'utilisateur de configurer plusieurs jeux de données ;
4. permettre à l'utilisateur de choisir les algorithmes à comparer ;
5. appliquer les algorithmes sélectionnés aux mêmes données initiales ;
6. mesurer leur temps d'exécution ;
7. enregistrer les résultats dans un fichier structuré ;
8. générer automatiquement le script GNUPlot adapté aux algorithmes sélectionnés ;
9. produire un graphique comparatif ;
10. analyser les résultats expérimentaux ;
11. confronter les résultats obtenus aux complexités théoriques des algorithmes.

---

# 3. Périmètre du projet

Le projet porte sur le tri de **tableaux dynamiques d'entiers**.

Cinq algorithmes sont intégrés au programme :

1. Bubble Sort — tri à bulles ;
2. Selection Sort — tri par sélection ;
3. Insertion Sort — tri par insertion ;
4. Quick Sort — tri rapide ;
5. Merge Sort — tri fusion.

L'utilisateur peut sélectionner **entre 1 et 5 algorithmes** pour une étude.

Les données sont générées automatiquement à partir de paramètres définis par l'utilisateur.

La visualisation des résultats est réalisée avec **GNUPlot**.

---

# 4. Fonctionnement général

Le fonctionnement du programme est organisé selon le flux suivant :

```text
                 CONFIGURATION
                      │
                      ▼
          Nombre de jeux de données
                      │
                      ▼
       Taille + plage de chaque dataset
                      │
                      ▼
        Nombre d'algorithmes à tester
                      │
                      ▼
        Sélection des algorithmes
                      │
                      ▼
             GÉNÉRATION DES DONNÉES
                      │
                      ▼
             Tableau initial
                      │
          ┌───────────┴───────────┐
          │                       │
          ▼                       ▼
    Algorithme 1            Algorithme N
          │                       │
          ▼                       ▼
      Copie du tableau       Copie du tableau
          │                       │
          ▼                       ▼
        Tri + mesure          Tri + mesure
          │                       │
          └───────────┬───────────┘
                      ▼
              ENREGISTREMENT
                DES RÉSULTATS
                      │
                      ▼
          Génération automatique
               de plot.gp
                      │
                      ▼
                  GNUPlot
                      │
                      ▼
                 GRAPHIQUE
                      │
                      ▼
                  ANALYSE
```

Pour un même jeu de données, chaque algorithme reçoit une **copie indépendante du même tableau initial**.

Ainsi, les algorithmes sont comparés dans des conditions identiques.

---

# 5. Configuration utilisateur

Le programme doit proposer une configuration interactive avant l'exécution du benchmark.

## 5.1. Nombre de jeux de données

L'utilisateur indique le nombre de jeux de données à générer.

Pour chaque jeu de données, le programme demande :

* la taille du tableau ;
* la valeur minimale ;
* la valeur maximale.

Exemple :

```text
Nombre de jeux de donnees : 3

Dataset 1
  Taille : 1000
  Plage  : [0, 10000]

Dataset 2
  Taille : 5000
  Plage  : [-1000, 10000]

Dataset 3
  Taille : 10000
  Plage  : [0, 50000]
```

Les valeurs saisies doivent être validées avant de poursuivre.

---

# 6. Sélection des algorithmes

Le programme doit permettre à l'utilisateur de choisir le nombre d'algorithmes à comparer.

Le nombre maximal d'algorithmes disponibles est fixé à **5**.

Les algorithmes sont identifiés par un numéro :

```text
1 - Bubble Sort
2 - Selection Sort
3 - Insertion Sort
4 - Quick Sort
5 - Merge Sort
```

Si l'utilisateur choisit moins de cinq algorithmes, il sélectionne individuellement les méthodes à utiliser.

Une même méthode ne peut pas être sélectionnée plusieurs fois.

Si l'utilisateur sélectionne les cinq algorithmes, la sélection individuelle n'est pas nécessaire : les cinq méthodes sont automatiquement retenues.

Exemple :

```text
Nombre d'algorithmes : 3

Algorithmes disponibles :
1 - Bubble
2 - Selection
3 - Insertion
4 - Quick
5 - Merge

Choix :
1
4
5
```

Les algorithmes sélectionnés sont ensuite utilisés pour tous les jeux de données.

---

# 7. Génération des données

Le programme doit générer automatiquement les tableaux d'entiers.

Pour chaque jeu de données, l'utilisateur définit :

* la taille du tableau ;
* la valeur minimale ;
* la valeur maximale.

Les valeurs sont générées aléatoirement dans l'intervalle défini.

Le générateur aléatoire est initialisé une seule fois au démarrage du programme.

Chaque jeu de données constitue le **tableau de référence** utilisé pour toutes les comparaisons correspondant à sa taille et à sa plage de valeurs.

---

# 8. Conditions de comparaison

Pour garantir une comparaison équitable, les algorithmes sélectionnés doivent recevoir des données initiales identiques.

Le fonctionnement est le suivant :

```text
                  Tableau initial
                        │
          ┌─────────────┼─────────────┐
          │             │             │
          ▼             ▼             ▼
       Copie A       Copie B       Copie C
          │             │             │
          ▼             ▼             ▼
       Bubble         Quick         Merge
          │             │             │
          ▼             ▼             ▼
       Mesure         Mesure        Mesure
```

Le tableau initial n'est pas modifié directement.

Pour chaque algorithme :

1. une copie du tableau initial est créée ;
2. le tri est exécuté sur cette copie ;
3. le temps d'exécution est mesuré ;
4. la copie est libérée.

La copie suivante est ensuite créée à partir du même tableau initial.

Cette méthode garantit que l'état initial des données reste identique pour tous les algorithmes.

---

# 9. Algorithmes étudiés

## 9.1. Bubble Sort

Le tri à bulles compare les éléments voisins et les échange lorsqu'ils sont dans le mauvais ordre.

L'étude devra présenter :

* son principe ;
* son implémentation ;
* sa complexité ;
* ses avantages ;
* ses inconvénients ;
* ses performances expérimentales.

## 9.2. Selection Sort

Le tri par sélection recherche successivement le plus petit élément afin de construire progressivement la partie triée du tableau.

## 9.3. Insertion Sort

Le tri par insertion construit progressivement une partie triée en insérant chaque nouvel élément à sa position appropriée.

## 9.4. Quick Sort

Le tri rapide repose sur une stratégie **diviser pour régner** et utilise un pivot pour partitionner les données.

## 9.5. Merge Sort

Le tri fusion repose également sur **diviser pour régner** et utilise la division du tableau puis la fusion de parties triées.

---

# 10. Mesure des performances

Le programme doit mesurer le temps nécessaire à chaque algorithme pour trier une copie du tableau.

La mesure est effectuée avec la fonction standard C :

```c
clock()
```

Le résultat est converti en secondes :

```text
temps = (end - start) / CLOCKS_PER_SEC
```

Les résultats sont enregistrés avec une précision suffisante pour permettre leur exploitation graphique.

## 10.1. Principe de mesure

Pour chaque algorithme :

```text
Copie du tableau
      ↓
Début de la mesure
      ↓
Exécution du tri
      ↓
Fin de la mesure
      ↓
Calcul du temps
      ↓
Libération de la copie
```

## 10.2. Taille des données

L'étude doit privilégier des tailles suffisamment importantes pour rendre les différences de performances observables.

Exemples :

```text
1 000
5 000
10 000
50 000
100 000
```

Des tailles supérieures peuvent également être utilisées lorsque le temps d'exécution reste raisonnable.

Les algorithmes de complexité quadratique peuvent devenir très coûteux lorsque la taille des données augmente fortement.

---

# 11. Organisation des résultats

Les résultats sont enregistrés dans :

```text
results/results.dat
```

Le fichier contient une ligne d'en-tête indiquant les algorithmes sélectionnés.

Exemple avec cinq algorithmes :

```text
# size Bubble Selection Insertion Quick Merge
1000  ...
5000  ...
10000 ...
```

Exemple avec seulement trois algorithmes :

```text
# size Bubble Quick Merge
1000  ...
5000  ...
10000 ...
```

Les colonnes sont donc générées dynamiquement en fonction de la sélection de l'utilisateur.

Chaque ligne correspond à un jeu de données.

---

# 12. Génération automatique du script GNUPlot

Le programme doit générer automatiquement :

```text
gnuplot/plot.gp
```

après la génération du fichier de résultats.

Le script doit être construit en fonction des algorithmes sélectionnés.

Ainsi, si l'utilisateur sélectionne :

```text
Bubble
Quick
Merge
```

le script GNUPlot ne doit afficher que ces trois courbes.

Le programme doit donc assurer la correspondance suivante :

```text
Algorithme sélectionné
        ↓
Colonne correspondante dans results.dat
        ↓
Courbe correspondante dans GNUPlot
```

---

# 13. Visualisation

GNUPlot doit produire un graphique permettant de comparer les temps d'exécution.

Le graphique doit contenir :

* axe X : taille des données ;
* axe Y : temps d'exécution en secondes ;
* une courbe par algorithme sélectionné ;
* une légende identifiant chaque algorithme ;
* une grille facilitant la lecture.

Exemple conceptuel :

```text
Temps
  │
  │                         Bubble
  │                       /
  │                    /
  │          Selection /
  │         /         /
  │    Quick ────────
  │
  └──────────────────────────── Taille
       1000   5000   10000
```

Le graphique doit être généré automatiquement à partir des résultats produits par le programme.

---

# 14. Architecture logicielle

Le projet doit être organisé de manière modulaire.

Structure actuelle :

```text
AlgoTri/
│
├── include/
│   ├── sorts.h
│   ├── data.h
│   ├── benchmark.h
│   └── display.h
│
├── src/
│   ├── main.c
│   ├── bubble_sort.c
│   ├── selection_sort.c
│   ├── insertion_sort.c
│   ├── quick_sort.c
│   ├── merge_sort.c
│   ├── data.c
│   ├── benchmark.c
│   └── display.c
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

## Responsabilités principales

### `main.c`

Orchestre l'exécution générale :

```text
Initialisation
    ↓
Configuration
    ↓
Benchmark
    ↓
Génération du graphique
```

### `display.c`

Gère les interactions avec l'utilisateur :

* affichage ;
* saisie ;
* validation ;
* configuration.

### `data.c`

Gère les données :

* génération des tableaux ;
* copie des tableaux ;
* gestion de la mémoire associée.

### Fichiers `*_sort.c`

Chaque fichier contient l'implémentation d'un algorithme de tri.

### `benchmark.c`

Gère :

* l'exécution des algorithmes ;
* la mesure des temps ;
* l'enregistrement des résultats ;
* la génération automatique du script GNUPlot ;
* le traitement des différents jeux de données.

### `plot.gp`

Script généré automatiquement par le programme et utilisé par GNUPlot pour produire le graphique.

---

# 15. Gestion des erreurs

Le programme doit gérer les erreurs de saisie et les erreurs liées à l'exécution.

## 15.1. Saisie utilisateur

Une saisie invalide ne doit pas provoquer l'arrêt immédiat du programme.

Le programme doit notamment gérer :

* les caractères inattendus ;
* les valeurs hors limites ;
* les sélections d'algorithmes invalides ;
* les doublons dans la sélection des algorithmes.

L'utilisateur doit pouvoir effectuer une nouvelle saisie.

## 15.2. Allocation mémoire

Les allocations dynamiques doivent être vérifiées.

En cas d'échec :

```text
malloc() échoue
      ↓
message d'erreur
      ↓
arrêt propre de l'opération concernée
```

## 15.3. Fichiers

Les ouvertures de fichiers doivent également être vérifiées.

Une erreur d'ouverture ou d'écriture doit être signalée clairement.

---

# 16. Gestion de la mémoire

Les tableaux utilisés pour les données sont alloués dynamiquement.

Pour chaque allocation :

```text
malloc()
   ↓
utilisation
   ↓
free()
```

Les copies temporaires créées pour chaque algorithme doivent être libérées immédiatement après leur utilisation.

Le programme ne doit pas conserver inutilement toutes les copies des tableaux en mémoire simultanément.

---

# 17. Compilation et environnement technique

Le projet est développé en **langage C standard C11**.

La compilation doit être effectuée avec des avertissements stricts :

```text
-Wall -Wextra -Werror
```

Le projet utilise **CMake** pour gérer la compilation.

GNUPlot est utilisé pour la visualisation des résultats.

---

# 18. Analyse des résultats

L'analyse finale devra comparer :

1. les temps d'exécution observés ;
2. l'évolution du temps lorsque la taille des données augmente ;
3. la complexité théorique de chaque algorithme ;
4. les avantages de chaque méthode ;
5. les limitations de chaque méthode.

Une attention particulière devra être portée à la différence de comportement entre :

* les algorithmes en `O(n²)` ;
* les algorithmes en `O(n log n)` en moyenne.

Les résultats expérimentaux ne devront pas être interprétés comme des valeurs universelles : ils dépendent notamment de l'implémentation, des données utilisées et de l'environnement d'exécution.

---

# 19. Résultats attendus

À la fin du projet, le système devra fournir :

1. cinq algorithmes de tri fonctionnels ;
2. une interface de configuration des jeux de données ;
3. une sélection dynamique des algorithmes ;
4. une génération automatique des données ;
5. une comparaison basée sur les mêmes données initiales ;
6. une mesure du temps d'exécution ;
7. un fichier `results.dat` exploitable ;
8. un script `plot.gp` généré automatiquement ;
9. un graphique GNUPlot correspondant aux algorithmes sélectionnés ;
10. une analyse comparative des résultats ;
11. une présentation des complexités théoriques ;
12. une synthèse des avantages et inconvénients.

---

# 20. Critères de réussite

Le projet sera considéré comme fonctionnel lorsque les conditions suivantes seront respectées :

### Configuration

* [ ] Le nombre de jeux de données peut être configuré.
* [ ] La taille de chaque jeu de données peut être configurée.
* [ ] La plage de valeurs peut être configurée.
* [ ] Le nombre d'algorithmes peut être choisi.
* [ ] Les algorithmes peuvent être sélectionnés sans doublon.
* [ ] Une saisie invalide peut être corrigée sans arrêter le programme.

### Données

* [ ] Les tableaux sont générés dynamiquement.
* [ ] Les algorithmes utilisent les mêmes données initiales.
* [ ] Les copies temporaires sont correctement libérées.

### Benchmark

* [ ] Chaque algorithme sélectionné est exécuté.
* [ ] Le temps d'exécution est mesuré.
* [ ] Les résultats sont correctement associés aux algorithmes.
* [ ] Les résultats sont enregistrés pour chaque taille.

### GNUPlot

* [ ] `results.dat` est correctement généré.
* [ ] `plot.gp` est généré automatiquement.
* [ ] Seuls les algorithmes sélectionnés apparaissent dans le graphique.
* [ ] Les courbes correspondent aux bonnes colonnes.
* [ ] Le graphique est généré automatiquement.

### Analyse

* [ ] Les performances sont comparées.
* [ ] Les résultats expérimentaux sont confrontés à la théorie.
* [ ] Les avantages et inconvénients des algorithmes sont identifiés.

---

# 21. Fonctionnement final du système

Le fonctionnement complet peut être résumé ainsi :

```text
                  PROGRAMME C
                       │
                       ▼
              Configuration utilisateur
                       │
             ┌─────────┴─────────┐
             ▼                   ▼
       Jeux de données      Algorithmes
             │                   │
             └─────────┬─────────┘
                       ▼
              Génération aléatoire
                       │
                       ▼
                 Tableau initial
                       │
                       ▼
              Pour chaque algorithme
                       │
                       ▼
                Copie du tableau
                       │
                       ▼
                 Exécution du tri
                       │
                       ▼
                Mesure du temps
                       │
                       ▼
               Libération de copie
                       │
                       ▼
                Résultats en mémoire
                       │
                       ▼
              results/results.dat
                       │
                       ▼
             Génération automatique
                  de plot.gp
                       │
                       ▼
                    GNUPlot
                       │
                       ▼
                  Graphique
                       │
                       ▼
                    Analyse
                       │
                       ▼
                   Conclusion
```

---

# 22. Limites et choix du projet

Les choix suivants sont volontairement retenus dans la version actuelle :

* les données sont des entiers ;
* les tableaux sont dynamiques ;
* cinq algorithmes sont disponibles ;
* l'utilisateur peut sélectionner un sous-ensemble des cinq algorithmes ;
* les algorithmes sélectionnés utilisent les mêmes données initiales ;
* une copie est créée pour chaque exécution ;
* les mesures sont réalisées avec `clock()` ;
* les résultats sont enregistrés en secondes ;
* les tailles étudiées sont principalement des tailles suffisamment importantes pour permettre une comparaison expérimentale ;
* la vérification du tableau trié n'est pas effectuée pendant le benchmark afin de ne pas ajouter une opération supplémentaire à la mesure ;
* la génération du graphique est automatisée ;
* le script GNUPlot est adapté automatiquement aux algorithmes sélectionnés.

La vérification de la correction des algorithmes peut être réalisée séparément lors de la phase de développement et de validation.

En ".docx" pour la présentation finale du projet

main()
 │
 ├── srand()
 │
 ├── configuration
 │     ├── datasets
 │     └── algorithmes sélectionnés
 │
 └── process_all_datasets()
       │
       ├── ouvre results.dat
       ├── écrit le header
       │
       └── pour chaque dataset
             │
             ├── génère le tableau
             ├── copie le tableau
             ├── lance les algorithmes sélectionnés
             ├── mesure les temps
             ├── sauvegarde les résultats
             └── libère la mémoire

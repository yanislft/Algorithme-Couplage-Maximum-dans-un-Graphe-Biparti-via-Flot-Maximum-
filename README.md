# TP3 — Couplage Maximum dans un Graphe Biparti (via Flot Maximum)

Ce projet implémente en C++ un algorithme pour trouver un **couplage maximum** dans un graphe biparti.  
L’approche repose sur la **réduction au problème de flot maximum** à l’aide de l’algorithme de Ford-Fulkerson.

---

## 🎯 Objectif pédagogique
- Modéliser un **graphe biparti** sous forme de réseau de flot.  
- Appliquer **Ford-Fulkerson** (ou Edmonds-Karp) pour calculer un **couplage maximum**.  
- Illustrer l’équivalence entre problème de couplage et problème de flot.  

---

## 📁 Contenu
- `src/main.cpp` — point d’entrée du programme  
- `src/utilities.cpp` — fonctions utilitaires (lecture du graphe, affichage, BFS, etc.)  
- `src/utilities.h` — en-têtes  

---

## 🧱 Prérequis
- Compilateur **C++17**  
- `make` (recommandé)  

---

## 🧩 Compilation

### Option A — avec `make`
```bash
make
```
👉 L’exécutable est généré dans `build/tp3`.

### Option B — sans `make`
```bash
g++ -std=c++17 -O2 -Isrc src/*.cpp -o tp3
```

---

## ▶️ Utilisation
Le programme lit un fichier décrivant un graphe biparti et calcule un **couplage maximum**.  

### Exemple
Supposons un graphe biparti avec :  
- Partie gauche U = {1, 2, 3}  
- Partie droite V = {4, 5, 6}  
- Arêtes : (1,4), (2,5), (3,6), (1,5)  

Fichier d’entrée (`data/graphe.txt`) :  
```
6 4
1 4
2 5
3 6
1 5
```

Exécution :  
```bash
./build/tp3 data/graphe.txt
```

Sortie attendue :  
```
Couplage maximum = 3
Arêtes du couplage : (1,4) (2,5) (3,6)
```

---

## 📂 Arborescence
```
.
├── src/
│   ├── main.cpp
│   ├── utilities.cpp
│   └── utilities.h
├── Makefile
├── README.md
└── data/
    └── graphe.txt   (exemple de graphe biparti)
```

---

## 📝 Licence
Ajoute une licence (ex. MIT) si tu souhaites autoriser la réutilisation.  

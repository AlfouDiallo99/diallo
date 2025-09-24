# Projet Vecteur Template en C++

![C++](https://img.shields.io/badge/Langage-C++-blue)
![Licence](https://img.shields.io/badge/Licence-MIT-green)

## 📖 Description
Ce projet illustre l'utilisation des **templates en C++** pour créer une classe générique `Vecteur` pouvant stocker des éléments de n'importe quel type.  
Il permet de manipuler des tableaux dynamiques avec des fonctionnalités de base telles que l'ajout d'éléments et l'affichage du contenu.

---

## ⚙️ Fonctionnalités
- Création d'un vecteur de taille fixe ou par défaut  
- Ajout d'éléments dans le vecteur  
- Affichage des éléments du vecteur  
- Gestion dynamique de la mémoire avec destructeur  
- Messages d’erreur en cas de dépassement de capacité ou vecteur vide  

---

## 🏗️ Structure de la classe

### `Vecteur<A>` (template)
**Attributs privés** :
- `int dim` : capacité maximale du vecteur  
- `int nb_courant` : nombre d’éléments actuellement dans le vecteur  
- `A* Tab` : tableau dynamique contenant les éléments  

**Méthodes publiques** :
- `Vecteur(int n)` : constructeur avec taille  
- `Vecteur()` : constructeur par défaut  
- `void ajouter_element(A a)` : ajouter un élément dans le vecteur  
- `void afficher() const` : afficher le contenu du vecteur  
- `~Vecteur()` : destructeur pour libérer la mémoire  

---

## 💻 Exemple d’utilisation

```cpp
#include "Patron.h"
#include <iostream>
using namespace std;

int main() {
    Vecteur<int> v(5);
    v.ajouter_element(10);
    v.ajouter_element(20);
    v.afficher(); // Affiche : 10 20

    Vecteur<string> vs(3);
    vs.ajouter_element("Hello");
    vs.ajouter_element("World");
    vs.afficher(); // Affiche : Hello World

    return 0;
}

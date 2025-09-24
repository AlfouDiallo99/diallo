#ifndef PATRON_H_INCLUDE
#define PATRON_H_INCLUDE

#include <iostream>
#include <string>
using namespace std;

template<class A>
class Vecteur
{
private:
    int dim;
    int nb_courant;
    A* Tab;

public:
    Vecteur(int n);         // constructeur avec taille
    Vecteur();              // constructeur par défaut
    void ajouter_element(A a);
    void afficher() const;
    ~Vecteur();
};

template<class A>
Vecteur<A>::Vecteur(int n) : dim(n), nb_courant(0)
{
    Tab = new A[dim];
    if(Tab == nullptr)
    {
        cout << "Pas d'espace disponible" << endl;
        exit(1);
    }
}

template<class A>
Vecteur<A>::Vecteur() : dim(0), nb_courant(0), Tab(nullptr) {}

template<class A>
Vecteur<A>::~Vecteur()
{
    delete[] Tab;
    cout << "Appel du destructeur de la classe" << endl;
}

template<class A>
void Vecteur<A>::ajouter_element(A a)
{
    if(nb_courant < dim)
    {
        Tab[nb_courant++] = a;
        cout << "Element ajouté avec succès" << endl;
    }
    else
    {
        cout << "Vecteur plein, impossible d'ajouter l'élément" << endl;
    }
}

template<class A>
void Vecteur<A>::afficher() const
{
    if(nb_courant == 0)
    {
        cout << "Tableau vide" << endl;
        return;
    }

    for(int i = 0; i < nb_courant; i++)
    {
        cout << Tab[i] << " ";
    }
    cout << endl;
}

#endif // PATRON_H_INCLUDE

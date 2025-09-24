#ifndef VECTEUR_HPP_INCLUDE
#define VECTEUR_HPP_INCLUDE
#include<iostream>
#include<cstdlib>
using namespace std;
 template<class T>
 class vecteur
 { private:
    int m_dimension;
    int nb_courant;
    int  *tab;
    public:
    vecteur(int);
    ~vecteur();
    void afficher()const;
    T& operator[](int);

 };

 template<class T>
 vecteur<T>::vecteur(int taille)
 {  cout<<"appel du constructeur de l'objet:"<<this<<endl;
    this->m_dimension=taille;
    this->nb_courant=0;
    this->tab=new int[m_dimension];

 }
 template<class T>
 vecteur<T>::~vecteur()
 { if(this->tab)
    { cout<<"appel du destructeur:"; afficher();
        delete this->tab;


    }

 }
 template<class T>
void vecteur<T>::afficher()const
{ cout<<"dimension:"<<this->m_dimension;
    cout<<"<";
    for(int i=0;i<this->m_dimension;i++)
    {  cout<<this->tab[i];
        if(i<this->m_dimension-1)
        cout<<",";
    
    }
    cout<<">";

}
template<class T>
T& vecteur<T>::operator[](int i)
{     return(this->tab[i]);
    this->nb_courant++;
}


#endif
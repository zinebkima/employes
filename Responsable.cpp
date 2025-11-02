#include "Responsable.h"

Responsable::Responsable(int nb,int nbmax , int m, string n, string p, float i):Employes(m, n, p, i) 
{
    nbSubordonnes = 0;
    capacite = nbmax;
    subordonnes = new Employes * [capacite];
}

void Responsable::ajouterSubordonne(Employes* e)
{
    if (nbSubordonnes < capacite) {
        subordonnes[nbSubordonnes] = e;
        nbSubordonnes++;
    }
    else {
        cout << "Impossible d'ajouter plus de subordonnés" << endl;
    }
}

void Responsable::afficherSubordonnesDirects()
{
    cout << "Subordonnés directs de " << nom << " :" << endl;
    for (int i = 0; i < nbSubordonnes; i++) {
        subordonnes[i]->afficher();
    }
}

Responsable::~Responsable()
{
    delete[] subordonnes;
}

void Responsable::afficherTousLesSubordonnes()
{
    cout << "Subordonnés (directs et indirects) de " << nom << " :" << endl;
    for (int i = 0; i < nbSubordonnes; i++) {
        subordonnes[i]->afficher();

    }
}
#include "Personnel.h"

Personnel::Personnel(int tailleMax)
{
    capacite = tailleMax;
    nbEmployes = 0;
    tableauEmployes = new Employes * [capacite];
}

Personnel::~Personnel()
{
    delete[] tableauEmployes;
}

void Personnel::ajouterEmploye(Employes* e)
{
    if(nbEmployes < capacite) {
        tableauEmployes[nbEmployes] = e;
        nbEmployes++;
    }
 else {
     cout << "Impossible d'ajouter plus d'employés" << endl;
    }
}

float Personnel::calculerMasseSalariale()
{
    float total = 0;
    for (int i = 0; i < nbEmployes; i++) {
        total += tableauEmployes[i]->calculerSalaire(); 
    }
    return total;
}

void Personnel::afficherToutLePersonnel()
{
    for (int i = 0; i < nbEmployes; i++) {
        tableauEmployes[i]->afficher();
    }
}

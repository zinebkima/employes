
#include <iostream>
#include "Employes.h"

float Employes::valeurBase = 1000;

Employes::Employes(int m, string n, string p, float i)
{
    matricule = m;
    nom = n;
    prenom = p;
    indice = i;
}

void Employes::afficher() const
{
    cout << "Matricule : " << matricule << endl;
    cout << "Nom : " << nom << " " << prenom << endl;
    cout << "Indice : " << indice << endl;
   
}

float Employes::calculerSalaire() const
{
     return indice * valeurBase;
}

void Employes::modifierValeurBase(float nouvelleValeur)
{
    valeurBase = nouvelleValeur;
}


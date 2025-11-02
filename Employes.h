#pragma once
#include<iostream>
using namespace std;
class Employes
{
protected:
    string nom;
    string prenom;
    int matricule;
    float indice;
    static float valeurBase;   
public:
    Employes(int m, string n, string p, float i);
    void afficher() const;
    float calculerSalaire() const;
    static void modifierValeurBase(float nouvelleValeur);
};


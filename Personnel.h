#pragma once
#include "Employes.h"
class Personnel
{
private:
    Employes** tableauEmployes;   
    int nbEmployes;               
    int capacite;
public:
    Personnel(int tailleMax);                 
    ~Personnel();
    void ajouterEmploye(Employes* e);       
    float calculerMasseSalariale();         
    void afficherToutLePersonnel();
};


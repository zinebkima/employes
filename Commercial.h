#pragma once
#include "Employes.h"
class Commercial : public Employes
{
private:
    double fixe;
    double tauxCommission;
    double ventesDernierMois;
public:
    Commercial(int m, string n, string p, float i, double f, double taux, double vd);
    float calculerSalaire() const;
    void afficher();
    void saisirVentes(double montant);
};


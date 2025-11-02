#include "Commercial.h"

Commercial::Commercial(int m, string n, string p, float i, double f, double taux, double vd):Employes(m, n, p, i)
{ 
    fixe = f;
    tauxCommission = taux;
    ventesDernierMois = vd;
}

float Commercial::calculerSalaire() const
{
    return fixe + (tauxCommission * ventesDernierMois);
}

void Commercial::afficher()
{
    Employes::afficher(); 
    cout << "Fixe: " << fixe << " DH" << endl;
    cout << "Ventes du dernier mois: " << ventesDernierMois << " DH" << endl;
    cout << "Salaire: " << calculerSalaire() << " DH" << endl;
}



void Commercial::saisirVentes(double montant)
{
    ventesDernierMois = montant;
}

#pragma once
#include "Employes.h"
class Responsable : public Employes
{
private:
	Employes** subordonnes; 
	int nbSubordonnes;
	int capacite;
public:
	Responsable(int nb ,int , int m, string n, string p, float i);
	void ajouterSubordonne(Employes* e);
	void afficherSubordonnesDirects();   
	void afficherTousLesSubordonnes();
	~Responsable();


};


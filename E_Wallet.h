#pragma once
#include<iostream>
using namespace std;
#include "Moyen.h"
class E_Wallet
{
private:
	Moyen** moyens;
	int nbMoyens;
	int capacite;
public:
	E_Wallet(int);
	void ajouterMoyen(Moyen*);
	void afficherMoyens() const;
	void payerGlobal(double);
	void payerIndividuel(double, int);
	~E_Wallet();
};


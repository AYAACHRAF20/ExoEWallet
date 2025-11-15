#pragma once
#include "Moyen.h"
#include "IAuthentifiable.h"
#include<iostream>
using namespace std;
class Carte : public Moyen, public IAuthentifiable
{
private:
	string numCarte;
	string codeSecret;
	double plafond;
public:
	Carte(string, string, string, double);
	bool authentifier() override;
	void payer(double) override;
	void afficher() const override;
	~Carte() {}
};


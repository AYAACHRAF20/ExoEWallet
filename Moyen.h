#pragma once
#include<iostream>
using namespace std;
class Moyen
{
protected:
	string titulaire;
public:
	Moyen(string);
	virtual void payer(double) = 0;
	virtual void afficher() const = 0;
	virtual ~Moyen() {}

};


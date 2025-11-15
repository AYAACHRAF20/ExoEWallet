#pragma once
#include "Moyen.h"
#include "IRechargeable.h"
#include<iostream>
using namespace std;
class PayPal : public Moyen, public IRechargeable
{
private:
	string email;
	double solde;
public:
	PayPal(string, string, double);
	void payer(double) override;
	void recharger() override;
	void afficher() const override;
	~PayPal() {}
};


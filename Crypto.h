#pragma once
#include "Moyen.h"
#include "IRechargeable.h"
#include "IAuthentifiable.h"
#include<iostream>
using namespace std;
class Crypto : public Moyen, public IRechargeable, public IAuthentifiable
{
private:
	string blockchain;
	string keyPrivee;
	double balance;
public:
	Crypto(string, string, string, double);
	bool authentifier() override;
	void payer(double) override;
	void recharger() override;
	void afficher() const override;
	~Crypto() {}
};


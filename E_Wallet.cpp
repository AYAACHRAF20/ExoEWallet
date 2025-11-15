#include "E_Wallet.h"

E_Wallet::E_Wallet(int c):capacite(c), nbMoyens(0)
{
	this->moyens = new Moyen * [this->capacite];
}

void E_Wallet::ajouterMoyen(Moyen* m)
{
	if (this->nbMoyens < this->capacite)
	{
		moyens[this->nbMoyens++] = m;
	}
	else
	{
		cout << "votre portefeuille electronique est plein, impossible d'ajouter un nouveau moyen" << endl;
	}
}

void E_Wallet::afficherMoyens() const
{
	for (int i = 0; i < this->nbMoyens; i++)
	{
		moyens[i]->afficher();
	}
}

void E_Wallet::payerGlobal(double montant)
{
	for (int i = 0; i < this->nbMoyens; i++)
	{
		moyens[i]->payer(montant);
	}
}

void E_Wallet::payerIndividuel(double montant, int i)
{
	if (i >= 0 && i < this->nbMoyens)
	{
		moyens[i]->payer(montant);
	}
	else
	{
		cout << "Index invalide" << endl;
	}
}

E_Wallet::~E_Wallet()
{
	for (int i = 0; i < this->nbMoyens; i++)
	{
		delete moyens[i];
	}
	delete[] moyens;
}


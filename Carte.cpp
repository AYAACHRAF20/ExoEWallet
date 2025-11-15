#include "Carte.h"

Carte::Carte(string t, string n, string c, double p) :Moyen(t), numCarte(n), codeSecret(c), plafond(p)
{
}

bool Carte::authentifier()
{
	cout << "saisissez votre code PIN: ";
	string code;
	cin >> code;
	if (code == this->codeSecret)
	{
		cout<<"Authentification reussie" << endl;
		return true;
	}
	else
	{
		cout << "Authentification echouee" << endl;
		return false;
	}

}


void Carte::payer(double montant)
{
	if (authentifier())
	{
		if (montant <= this->plafond)
		{
			this->plafond -= montant;
			cout << "Paiement de " << montant << "DH effectue avec succes. Nouveau plafond: " << this->plafond << endl;
		}
		else
		{
			cout << "Paiement depaasse" << endl;
		}
	}
	else
	{
		cout << "Paiement echoue: authentification requise." << endl;
	}
}

void Carte::afficher() const
{
	cout << "Carte de " << this->titulaire << ", Numero: " << this->numCarte << ", Plafond restant: " << this->plafond << "DH" << endl;
}


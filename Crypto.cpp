#include "Crypto.h"

Crypto::Crypto(string t, string bl, string k, double ba):Moyen(t), blockchain(bl), keyPrivee(k), balance(ba)
{
}

bool Crypto::authentifier()
{
	cout << "saisissez votre cle privee: ";
	string cle;
	cin >> cle;
	if (cle == this->keyPrivee)
	{
		cout << "Authentification reussie" << endl;
		return true;
	}
	else
	{
		cout << "Authentification echouee" << endl;
		return false;
	}
}

void Crypto::payer(double montant)
{
	if (authentifier())
	{
		if (montant <= this->balance)
		{
			this->balance -= montant;
			cout << "Paiement de " << montant << "DH effectue avec succes. Nouveau solde: " << this->balance << endl;
		}
		else
		{
			cout << "Solde insuffisant" << endl;
		}
	}
	else
	{
		cout << "Paiement echoue: authentification requise." << endl;
	}
}

void Crypto::recharger()
{
	cout << "Saisissez le montant a recharger: ";
	double montant;
	cin >> montant;
	if (montant > 0) {
		this->balance += montant;
		cout << "Rechargement effectue,  Nouveau solde : " << balance << " DH\n";
	}
	else {
		cout << "Montant invalide";
	}
}

void Crypto::afficher() const
{
	cout << "Crypto de " << this->titulaire << ", Blockchain: " << this->blockchain << ", Solde: " << this->balance << "DH" << endl;
}


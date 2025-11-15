#include "PayPal.h"

PayPal::PayPal(string t, string e, double s):Moyen(t), email(e), solde(s)
{
}

void PayPal::payer(double montant)
{
	if (montant <= this->solde) {
		this->solde -= montant;
		cout << "Paiement de " << montant << "DH effectue avec succes. Nouveau solde: " << this->solde << endl;
	}
	else {
		cout << "Solde insuffisant" << endl;
	}
}

void PayPal::recharger()
{
	cout << "Saisissez le montant a recharger: ";
	double montant;
	cin >> montant;
	if (montant > 0) {
		solde += montant;
		cout << "Rechargement effectue, Nouveau solde : " << solde << " DH";
	}
	else {
		cout << "Montant invalide";
	}
}

void PayPal::afficher() const
{
	cout << "PayPal de " << this->titulaire << ", Email: " << this->email << ", Solde: " << this->solde << "DH" << endl;
}


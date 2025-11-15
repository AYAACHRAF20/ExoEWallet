// ExoEWallet.cpp : Ce fichier contient la fonction 'main'. L'exécution du programme commence et se termine à cet endroit.
//

#include "E_Wallet.h"
#include "Carte.h"
#include "PayPal.h"
#include "Crypto.h"
#include <iostream>
using namespace std;

int main() {
	E_Wallet wallet(5);
	Moyen* carte = new Carte("Aya", "20", "1234-5678-9012-3456", 2000.0);
	Moyen* paypal = new PayPal("Badr", "badr@gmail.com", 1000);
	Moyen* crypto = new Crypto("Chaimae", "Bitcoin", "cle123", 500);
	wallet.ajouterMoyen(carte);
	wallet.ajouterMoyen(paypal);
	wallet.ajouterMoyen(crypto);
	cout << "Moyens de paiement dans le portefeuille :" << endl;
	wallet.afficherMoyens();
	cout << "Paiement global de 200 DH :" << endl;
	wallet.payerGlobal(200);
	cout << "Paiement individuel de 150 DH avec le moyen d'indice 1 (PayPal) :" << endl;
	wallet.payerIndividuel(150, 1);
	return 0;
}


// Exécuter le programme : Ctrl+F5 ou menu Déboguer > Exécuter sans débogage
// Déboguer le programme : F5 ou menu Déboguer > Démarrer le débogage

// Astuces pour bien démarrer : 
//   1. Utilisez la fenêtre Explorateur de solutions pour ajouter des fichiers et les gérer.
//   2. Utilisez la fenêtre Team Explorer pour vous connecter au contrôle de code source.
//   3. Utilisez la fenêtre Sortie pour voir la sortie de la génération et d'autres messages.
//   4. Utilisez la fenêtre Liste d'erreurs pour voir les erreurs.
//   5. Accédez à Projet > Ajouter un nouvel élément pour créer des fichiers de code, ou à Projet > Ajouter un élément existant pour ajouter des fichiers de code existants au projet.
//   6. Pour rouvrir ce projet plus tard, accédez à Fichier > Ouvrir > Projet et sélectionnez le fichier .sln.

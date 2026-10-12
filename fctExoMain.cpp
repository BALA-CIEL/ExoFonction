#include <iostream>
#include "fctExo.h"

using namespace std;

// Fonction message d'accueil
void AfficherMessageAccueil()
{
	cout << "Bienvenue dans le programme." << endl;

}

// Fonction diviser : 
double Diviser(double dividende, double diviseur)
{
	if (diviseur == 0)
	{
		cout << "Erreur : Division par zero impossible !" << endl;
			return 0;
	}
	return dividende / diviseur;


}


#include <iostream>
#include "banque.h"
#include "agence.h"
#include "compte.h"
#include <courant.h>
#include <epargne.h>
int main()
{
    // Création banque
    Banque b("SGBCI");

    // Création d’agences
    Agence* a1 = new Agence("Agence Centrale", "Abidjan");
    Agence* a2 = new Agence("Agence Nord", "Abidjan");

    // On ajoute les agences à la banque
    b.ajouterAgence(a1);
    b.ajouterAgence(a2);

    // Création de comptes
    Compte* c1 = new Courant(1001, 5000.0, 2.2);
    Compte* c2 = new Epargne(2002, 3000.0, 0.2);
    Compte* c3 = new Courant(1001, 5000.0, 2.2);

    // Ajout des comptes aux agences
    a1->ouvrirCompte(c1);
    a1->ouvrirCompte(c2);
    a2->ouvrirCompte(c3);

    std::cout << "\n--- Avant virement ---\n";
    std::cout << "Solde c1 : " << c1->getSolde() << "\n";
    std::cout << "Solde c2 : " << c2->getSolde() << "\n";
    std::cout << "Solde c3 : " << c3->getSolde() << "\n";

    // TEST : Virement entre agences
    std::cout << "\nVirement de 500 de 1001 vers 3003...\n";
    b.virement(1001, 1003, 500.0);

    //Numero de compte
    

    // std::cout << "\n--- Numero de compte ---\n";
    // std::cout << "Solde c1 : " << c1->getNum() << "\n";
    // std::cout << "Solde c3 : " << c3->getNum() << "\n";

    std::cout << "\n--- Après virement ---\n";
    std::cout << "Solde c1 : " << c1->getSolde() << "\n";
    std::cout << "Solde c3 : " << c3->getSolde() << "\n";

    // Vérification
    if (!a1->getCompte(2002))
        std::cout << "Compte 2002 correctement supprimé.\n";

    // Nettoyage mémoire (si pas géré dans les destructeurs)
    delete a1;
    delete a2;

    return 0;
}

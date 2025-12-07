#include <historique.h>
#include <iostream>


void Historique::ajouterTransaction(const Transactions& t)
{
    transaction.push_back(t);
}

void Historique::afficherTransactions() const
{
    for (auto i : transaction)
    {
        i.afficher();
    }
    
}

int Historique::rechercherParCompte(const int& n)
{
    for (auto i : transaction)
    {
       if (i.getE() == n || i.getD() == n)
       {
            i.afficher();
            return 1;
       }
        
    }
    
    std::cout<<"transaction non trouvé\n";
    return 0;
}
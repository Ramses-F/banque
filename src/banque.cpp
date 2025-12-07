#include <banque.h>
#include <iostream>
Banque::Banque(const string& b) : nom_b(b){}

void Banque::ajouterAgence(Agence* a)
{
    agences.push_back(a);
}

void Banque::ajouterUser(Users* u)
{
    users.push_back(u);
}

void Banque::virement(int numSource, int numDestination, double montant)
{
    Compte* src = nullptr;
    Compte* dst = nullptr;

    for (auto& i : agences)
    {
        if (!src)
        {
            src = i->getCompte(numSource);
        }

        if (!dst)
        {
            dst = i->getCompte(numDestination);
        }
        
        if (src && dst)
        {
            break;
        }
        
    }

     if (!src) {
        std::cout << "Compte source introuvable\n";
        return;
    }
    if (!dst) {
        std::cout << "Compte destination introuvable\n";
        return;
    }

    if (src->getSolde() < montant)
    {
        std::cout<<"solde insuffisant\n";
    }

    src->retirer(montant);
    dst->deposer(montant);

    std::cout << "Virement de " << montant 
              << " du compte " << numSource
              << " vers le compte " << numDestination 
              << " effectué.\n";
    


    
}

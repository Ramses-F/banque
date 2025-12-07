#include <agence.h>
#include <iostream>
#include <compte.h>
#include <user.h>

int Agence::next_a = 1;

Agence::Agence(const string& n, const string& a) : nom(n), adresse(a)
{
    this->id_agence = next_a;
    next_a++;
}

void Agence::ouvrirCompte(Compte* c)
{
    // Vérifier si le compte existe déjà
    for (auto& i : comptes)
    {
        if (i->getNum() == c->getNum())
        {
            std::cout << "Compte existe déjà\n";
            return;    // On arrête ici
        }
    }

    // Si pas trouvé -> on ajoute
    comptes.push_back(c);
    std::cout << "Compte ajouté avec succès\n";
}

Compte* Agence::getCompte(int num)
{
    for (auto* i : comptes)
    {
        if (i->getNum() == num)
        {
            return i;
        }
        
    }

    return nullptr;
    
}

void Agence::transfererCompte(const int& num, Agence* a)
{
    for (auto& i : comptes)
    {
        if (i->getNum() == num)
        {
            a->ouvrirCompte(i);
            return;
        }
        
    }

    std::cout<<"compte non trouvé\n";
    
}


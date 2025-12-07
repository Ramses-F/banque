#include "transaction.h"
#include <iostream>

int Transactions::id_next = 1;

Transactions::Transactions(const double &m, const int &e, const int &d, const string &dt, const string &t, const string &s) : montant(m), compteEmetteur(e), compteDestinataire(d), date(dt), TypeTransaction(t), signature(s)
{
    this->id = id_next;
    id_next++;
}

int Transactions::verifierSignature(const string& s)
{
    return 0;
}

int Transactions::getE() const
{
    return this->compteEmetteur;
}
int Transactions::getD() const
{
    return this->compteDestinataire;
}

void Transactions::afficher() const
{
    std::cout<<"Id transaction: "<<id<<std::endl;
    std::cout<<"Montant: "<<montant<<std::endl;
    std::cout<<"Envoyé à : "<<compteDestinataire<<" depuis: "<<compteEmetteur<<std::endl;
    std::cout<<"Type: "<<TypeTransaction<<std::endl;
    std::cout<<"Date: "<<date<<std::endl;
}

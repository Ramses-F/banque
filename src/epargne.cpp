#include <epargne.h>

Epargne::Epargne(const double& s, const double& t, const double& b) : Compte(s), tauxBase(t), bonus(b)
{
    this->type = "epargne";
}

void Epargne::retirer(const double& m)
{
    this->solde -= m;
}

double Epargne::calculerInteret()
{
    double taux = tauxBase + bonus;
    double interet = solde * taux;

    solde+= interet;
    return interet;
}

int Epargne::getNum() const
{
    return this->numero;
}

double Epargne::getSolde() const
{
    return this->solde;
}

double Epargne::calculerFraisMensuels()
{
    double frais = solde * 0.05;

    retirer(frais);

    return frais;
}

string Epargne::getType() const
{
    return this->type;
}

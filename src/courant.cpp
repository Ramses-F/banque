#include <courant.h>


Courant::Courant(const double& s, const double& d, const double& c) : Compte(s), decouvertAutorise(d), cashback(c)
{
    this->type = "courant";
}


void Courant::retirer(const double& m)
{
    this->solde -= m;
}

double Courant::calculerInteret()
{
    double interet = solde * 0.005;
    solde += interet;

    return interet;
}

double Courant::calculerFraisMensuels()
{
    double frais = solde * 0.05;

    retirer(frais);

    return frais;
}

double Courant::getSolde() const
{
    return this->solde;
}

int Courant::getNum() const
{
    return this->numero;
}

string Courant::getType()const
{
    return this->type;
}

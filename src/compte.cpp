#include <compte.h>
#include <user.h>

int Compte::num_next = 10001;

Compte::Compte(const double& s) : solde(s)
{
    this->numero = num_next;

    num_next++;
}

void Compte::deposer(const double& m)
{
    this->solde += m;
}
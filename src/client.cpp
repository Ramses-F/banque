#include <client.h>
#include <iostream>
#include <compte.h>


Client::Client(const string& n, const double& r) : Users(), revenuMensuel(r)
{
    this->nom = n;
    this->role = "client";
}

void Client::addCompte(Compte *c)
{
  comptes.push_back(c);
    
}

int Client::getId() const
{
    return this->id;
}

string Client::getNom() const
{
    return this->nom;
}

Compte *Client::getCompte()
{
    this->comptes;
}

void Client::afficherProfil()const
{
    std::cout<<"Id user : "<<this->id<<std::endl;
    std::cout<<"Nom : "<<this->nom<<std::endl;
    std::cout<<"role: "<<this->role<<std::endl;
    std::cout<<"revenu mensuel :"<<this->revenuMensuel<<std::endl;
}
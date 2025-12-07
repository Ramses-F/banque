#include <conseiller.h>
#include <iostream>


Conseiller::Conseiller(const string& n) : Users()
{
    this->nom = n;
    this->role = "conseiller";
}
int Conseiller::getId() const
{
    return this->id;
}
string Conseiller::getNom() const
{
    return this->nom;
}
void Conseiller::addClient(Client* c) 
{
    portfeuille.push_back(c);
    
};

void Conseiller::afficherProfil()const
{
    std::cout<<"Id user : "<<this->id<<std::endl;
    std::cout<<"Nom : "<<this->nom<<std::endl;
    std::cout<<"role: "<<this->role<<std::endl;
    std::cout<<"-----------------------------Portfeuille-------------------------"<<std::endl;

    for (auto i : portfeuille)
    {
        std::cout<<"Id client : "<<i->getId()<<std::endl;
        std::cout<<"Nom du client : "<<i->getNom()<<std::endl;
    }
    
}
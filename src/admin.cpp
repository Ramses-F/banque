#include <admin.h>
#include <iostream>

Admin::Admin(const string &n, const string &levelA) : Users(), niveeauAccess(levelA)
{
    this->nom = n;
    this->role = "admin";
}

int Admin::getId() const
{
    return this->id;
}

string Admin::getNom() const
{
    return this->nom;
}

void Admin::afficherProfil()const
{
    std::cout<<"Id user : "<<this->id<<std::endl;
    std::cout<<"Nom : "<<this->nom<<std::endl;
    std::cout<<"role: "<<this->role<<std::endl;
    std::cout<<"Niveau d'access :"<<this->niveeauAccess<<std::endl;
}

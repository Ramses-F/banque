#ifndef COMPTE_H
#define COMPTE_H
using namespace std;
#include <string>


class Users;


class Compte
{
    protected:
        int numero;
        double solde;
        Users* proprietaire;
        string dateCreation;
        string statut;
        string type;
        
        private:
            int static num_next;
    
        public:
            Compte(const double& s);
            void deposer(const double& m);
            virtual void retirer(const double& m) = 0;
            virtual double calculerInteret() = 0;
            virtual double calculerFraisMensuels() = 0;
            virtual int getNum()const = 0;
            virtual double getSolde() const = 0;
            virtual string getType()const = 0;
};

#endif
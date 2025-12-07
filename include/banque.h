#ifndef BANQUE_H
#define BANQUE_H
#include <agence.h>
#include <user.h>
#include <historique.h>
#include <vector>
#include <compte.h>
using namespace std;

class Banque
{
    private:
        string nom_b;
        vector<Agence*> agences;
        vector<Users*> users;
        Historique historique;

    public:
        Banque(const string& b);
        void ajouterAgence(Agence* a);
        void ajouterUser(Users* u);
        void virement(int numSource, int numDestination, double montant);
};

#endif
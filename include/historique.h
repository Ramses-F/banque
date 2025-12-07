#ifndef HISTORIQUE_H
#define HISTORIQUE_H
#include <vector>
#include <transaction.h>
using namespace std;


class Historique
{
    private:
        vector<Transactions> transaction;

    public:
        void ajouterTransaction(const Transactions& t);
        void afficherTransactions()const;
        int rechercherParCompte(const int& n);
};

#endif
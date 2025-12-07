#ifndef TRANSACTION_H
#define TRANSACTION_H
#include <string>
using namespace std;

class Transactions
{
    private:
        int id;
        double montant;
        int compteEmetteur;
        int compteDestinataire;
        string date;
        string TypeTransaction;
        string signature;
        static int id_next;
    
    public:
        Transactions(const double& m, const int& e, const int& d, const string& dt, const string& t, const string& s);
        int verifierSignature(const string& s);
        int getE()const;
        int getD()const;
        void afficher()const;

};

#endif
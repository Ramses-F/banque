#ifndef AGENCE_H
#define AGENCE_H
#include<string>
#include <vector>
using namespace std;

class Compte;
class Client;


class Agence
{
    private:
        int id_agence;
        string nom;
        string adresse;
        vector<Compte*>comptes;
        vector<Client*> clients;
        static int next_a;

    public:
        Agence(const string& n, const string& adresse);
        void ouvrirCompte(Compte* c);
        Compte* getCompte(int num);
        void transfererCompte(const int& num, Agence* a);
};

#endif
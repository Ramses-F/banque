#ifndef CLIENT_H
#define CLIENT_H
#include <user.h>
#include <vector>
using namespace std;

class Compte;

class Client : public Users
{
    private:
        double revenuMensuel;
        vector<Compte*> comptes;
    
        public:
            Client(const string& n, const double& r);
            void addCompte(Compte* c);
            int getId()const override;
            string getNom()const override;
            Compte* getCompte();
            void afficherProfil() const override;
};

#endif
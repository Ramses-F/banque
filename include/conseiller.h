#ifndef CONSEILLER_H
#define CONSEILLER_H
#include <user.h>
#include <vector>
#include <client.h>
using namespace std;

class Conseiller : public Users
{
    private:
        vector <Client*> portfeuille;
    
    public:
        Conseiller(const string& n);
        int getId()const override;
        string getNom()const override;
        void addClient(Client* c);
        void afficherProfil() const override;
};

#endif
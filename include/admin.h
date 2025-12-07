#ifndef ADMIN_H
#define ADMIN_H
#include <user.h>
#include <vector>
using namespace std;

class Admin : public Users
{
    private:
        string niveeauAccess;
    
        public:
            Admin(const string& n, const string& levelA);
            int getId()const override;
            string getNom()const override;
            void afficherProfil() const override;
};

#endif
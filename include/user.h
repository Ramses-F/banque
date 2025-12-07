#ifndef USERS_H
#define USERS_H
#include <string>
using namespace std;

class Users
{
    protected:
        int id;
        string nom;
        string role;

        private:
            static int next_id;

    public:
        Users();
        virtual void afficherProfil()const = 0;
        virtual int getId()const = 0;
        virtual string getNom()const = 0;
};

#endif
#ifndef COURANT_H
#define COURANT_H
#include <compte.h>

class Courant : public Compte
{
    private:
        double decouvertAutorise;
        double cashback;

    public:
        Courant(const double& s, const double& d, const double& c);
        void retirer(const double& m) override;
        double calculerInteret() override;
        double calculerFraisMensuels() override;
        double getSolde() const;
        int getNum()const override;
        string getType()const override;
};

#endif
#ifndef EPARGNE_H
#define EPARGNE_H
#include <compte.h>

class Epargne : public Compte
{
    private:
        double tauxBase;
        double bonus;

    public:
        Epargne(const double& s, const double& t, const double& b);
        void retirer(const double& m) override;
        double calculerInteret() override;
        int getNum() const override;
        double getSolde() const;
        double calculerFraisMensuels()override;
        string getType()const override;
};

#endif
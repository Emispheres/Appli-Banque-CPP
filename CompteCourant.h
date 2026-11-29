#ifndef COMPTECOURANT_H
#define COMPTECOURANT_H

#include <iostream>
#include "Compte.h"

using namespace std;

class CompteCourant: public Compte {
    private:
        double decouvertAutorise;
        int RIB;
        double fraisBancaires;
    
    public:
    /*RULE OF FIVE*/
        //Constructeur par défaut/paramètres
        CompteCourant(double decouvertAutorise = 0, int RIB = 0);
        //Constructeur par copie
        CompteCourant(const CompteCourant &CC);
        //Constructeur MOVE
        CompteCourant(CompteCourant &&CC) noexcept;
        //Affectation par copie
        CompteCourant &operator=(const CompteCourant &CC);
        //Affectation MOVE
        CompteCourant & operator=(CompteCourant &&CC) noexcept;

        //Destructeur
        virtual ~CompteCourant();

    /*OPERATEURS*/
        friend ostream &operator<<(ostream &out, const CompteCourant &CC);
        friend istream &operator>>(istream &in, CompteCourant &CC);

    /*FONCTIONS*/
        void Afficher() const override;
        //Fait saisir les information du compte courant
        virtual void Saisir() override;
        //Sauvegarde les informations du compte courant dans un fichier
        virtual void Sauvegarder() override;

        //Ajoute MONTANT au SOLDE du compte courant
        virtual void Depot(double montant) override;
        //Enlève MONTANT au SOLDE du compte courant
        virtual void Retrait(double montant) override;
        //Déplace MONTANT du SOLDE de ce compte courant vers le SOLDE du compte courant CC
        virtual void Virement(CompteCourant &CC, double montant);
        //Retire FRAISBANCAIRES du SOLDE du compte courant
        void AppliquerFrais();
};

#endif
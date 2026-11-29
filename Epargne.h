#ifndef EPARGNE_H
#define EPARGNE_H

#include <iostream>
#include "Compte.h"

using namespace std;

class Epargne: public Compte {
    protected:
        double tauxInteret;
        double plafond;
        bool cloturable;
    
    public:
    /*RULE OF FIVE*/
        //Constructeur par défaut/paramètres
        Epargne(double tauxInteret = 0, double plafond = 0);
        //Constructeur par copie
        Epargne(const Epargne &E);
        //Constructeur MOVE
        Epargne(Epargne &&E) noexcept;
        //Affectation par copie
        Epargne &operator=(const Epargne &E);
        //Affectation MOVE
        Epargne & operator=(Epargne &&E) noexcept;

        //Destructeur
        virtual ~Epargne();

    /*OPERATEURS*/
        friend ostream &operator<<(ostream &out, const Epargne &E);
        friend istream &operator>>(istream &in, Epargne &E);

    /*FONCTIONS*/
        //Fait saisir les information de l'épargne
        virtual void Saisir();
        //Sauvegarde les informations de l'épargne dans un fichier
        virtual void Sauvegarder();

        //Ajoute MONTANT au SOLDE de l'épargne
        virtual void Depot(double montant);
        //Enlève MONTANT au SOLDE de l'épargne
        virtual void Retrait(double montant);
        //Déplace MONTANT du SOLDE de cette épargne vers le SOLDE de l'épargne E
        virtual void Virement(Epargne &E, double montant);
        //Met à jour le taux d'intérêt
        virtual void AppliquerInterets();
};

#endif
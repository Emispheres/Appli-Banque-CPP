#ifndef COMPTE_H
#define COMPTE_H

#include <iostream>
#include <vector>
#include "Date.h"
#include "Transaction.h"

using namespace std;

class Compte {
    protected:
        double solde;
        int numCompte;
        Date dateOuverture;
        vector<Transaction> historique;
    
    public:
    /*RULE OF FIVE*/
        //Constructeur par défaut/paramètres
        Compte(Date dateOuverture, vector<Transaction> historique, double solde = 0, int numCompte = 0);
        //Constructeur par copie
        Compte(const Compte &C);
        //Constructeur MOVE
        Compte(Compte &&C) noexcept;
        //Affectation par copie
        Compte &operator=(const Compte &C);
        //Affectation MOVE
        Compte & operator=(Compte &&C) noexcept;

        //Destructeur
        virtual ~Compte();

    /*OPERATEURS*/
        friend ostream &operator<<(ostream &out, const Compte &C);
        friend istream &operator>>(istream &in, Compte &C);

    /*FONCTIONS*/
        //Affiche les informations du compte
        virtual void Afficher() const = 0;
        //Fait saisir les information du compte
        virtual void Saisir();
        //Sauvegarde les informations du compte dans un fichier
        virtual void Sauvegarder();

        //Ajoute MONTANT au SOLDE du compte
        virtual void Depot(double montant);
        //Enlève MONTANT au SOLDE du compte
        virtual void Retrait(double montant);
        //Déplace MONTANT du SOLDE de ce compte vers le SOLDE du compte C
        virtual void Virement(Compte &C, double montant);
};

#endif
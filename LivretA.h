#ifndef LIVRETA_H
#define LIVRETA_H

#include <iostream>
#include "Epargne.h"

using namespace std;

class LivretA: public Epargne {
    public:
    /*RULE OF FIVE*/
        //Constructeur par défaut/paramètres
        LivretA();
        //Constructeur par copie
        LivretA(const LivretA &A);
        //Constructeur MOVE
        LivretA(LivretA &&A) noexcept;
        //Affectation par copie
        LivretA &operator=(const LivretA &A);
        //Affectation MOVE
        LivretA & operator=(LivretA &&A) noexcept;

        //Destructeur
        virtual ~LivretA();

    /*OPERATEURS*/
        friend ostream &operator<<(ostream &out, const LivretA &A);
        friend istream &operator>>(istream &in, LivretA &A);

    /*FONCTIONS*/
        //Afficher les informations du Livret A
        void Afficher() const override;
        //Fait saisir les information du Livret A
        void Saisir() override;
        //Sauvegarde les informations du Livret A dans un fichier
        void Sauvegarder() override;

        //Ajoute MONTANT au SOLDE du Livret A
        virtual void Depot(double montant) override;
        //Enlève MONTANT au SOLDE du Livret A
        virtual void Retrait(double montant) override;
        //Déplace MONTANT du SOLDE de ce Livret A vers le SOLDE du Livret A A
        virtual void Virement(LivretA &A, double montant);
        //Met à jour le taux d'intérêt
        virtual void AppliquerInterets() override;
};

#endif
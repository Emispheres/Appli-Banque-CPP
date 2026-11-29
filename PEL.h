#ifndef PEL_H
#define PEL_H

#include <iostream>
#include "Epargne.h"

using namespace std;

class PEL: public Epargne {
    private:
        double versementAnnuel; // [540-inf] Montant a verser tout les ans (min. 540€), peut être mensualisé
        int agePEL;             // [0-15] Clôturable à partir de 4 ans, doit être clôturé à 15 ans

    public:
    /*RULE OF FIVE*/
        //Constructeur par défaut/paramètres
        PEL();
        //Constructeur par copie
        PEL(const PEL &P);
        //Constructeur MOVE
        PEL(PEL &&P) noexcept;
        //Affectation par copie
        PEL &operator=(const PEL &P);
        //Affectation MOVE
        PEL & operator=(PEL &&P) noexcept;

        //Destructeur
        virtual ~PEL();

    /*OPERATEURS*/
        friend ostream &operator<<(ostream &out, const PEL &P);
        friend istream &operator>>(istream &in, PEL &P);

    /*FONCTIONS*/
        //Afficher les informations du PEL
        void Afficher() const override;
        //Fait saisir les information du PEL
        void Saisir() override;
        //Sauvegarde les informations du PEL dans un fichier
        void Sauvegarder() override;

        //Ajoute MONTANT au SOLDE du PEL
        virtual void Depot(double montant) override;
        //Enlève MONTANT au SOLDE du PEL
        virtual void Retrait(double montant) override;
        //Déplace MONTANT du SOLDE de ce PEL vers le SOLDE du PEL P
        virtual void Virement(PEL &P, double montant);
        //Vérifie que le versement annuel est effectué
        void VerifierVersement();
};

#endif
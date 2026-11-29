#ifndef TRANSACTION_H
#define TRANSACTION_H

#include <iostream>
#include <string>
#include <vector>
#include "Date.h"

using namespace std;

class Transaction {
    protected:
        double montant;
        Date dateTransaction; // Date de la transaction
    
    public:

    /*RULE OF FIVE*/
        //Constructeur par défaut/paramètres
        Transaction(Date dateTransaction, double montant = 0);
        //Constructeur par copie
        Transaction(const Transaction &T);
        //Constructeur MOVE
        Transaction(Transaction &&T) noexcept;
        
        //Affectation par copie
        Transaction &operator=(const Transaction &T);
        //Affectation MOVE
        Transaction &operator=(Transaction &&T) noexcept;

        //Destructeur
        ~Transaction();

    /*OPERATEURS*/
        friend ostream &operator<<(ostream &out, const Transaction &T); // Affiche une transaction
        friend istream &operator>>(istream &in, Transaction &T); // Saisie une transaction

    /*FONCTIONS*/
        void Afficher(const Transaction &T) const; // Affiche une transaction
        void Afficher(const vector <Transaction> &tabT); //* Affiche toute l'historique de transaction


};

#endif
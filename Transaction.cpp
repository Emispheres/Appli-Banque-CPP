#include "Transaction.h"

/*RULE OF FIVE*/
//Constructeur par défaut/paramètres
Transaction::Transaction(Date dateTransaction, double montant) : montant(0), dateTransaction(0,0,0)
{
    cout << "Constructeur par défaut/paramètres" << endl;
}

//Constructeur par copie
Transaction::Transaction(const Transaction &T) : montant(T.montant), dateTransaction(T.dateTransaction)
{
    cout << "Constructeur par copie" << endl;
}

//Constructeur MOVE
Transaction::Transaction(Transaction &&T) noexcept : montant(move(T.montant)), dateTransaction(move(T.dateTransaction))
{
    cout << "Constructeur par déplacement" << endl;
}

//Affectation par copie
Transaction& Transaction::operator=(const Transaction &T) 
{
    if(this != &T) 
    {
        dateTransaction = T.dateTransaction;
        this->montant = T.montant;
    }
    return *this;

    cout << "Affectation par copie" << endl;
}

//Affectation MOVE
Transaction& Transaction::operator=(Transaction &&T) noexcept
{
    if(this != &T) 
    {
        dateTransaction = move(T.dateTransaction);
        this->montant = move(T.montant);
        T.montant = 0;
        T.dateTransaction = {0,0,0};
    }
    return *this;

    cout << "Affectation par déplacement" << endl;
}

//Destructeur
Transaction::~Transaction()
{
    cout << "Destructeur de Transaction" << endl;
}

/*OPERATEURS*/
ostream& operator<<(ostream &out, const Transaction &T)
{
    out << T.montant;
    out << T.dateTransaction;
    return out;
}

istream &operator>>(istream &in, Transaction &T)
{

    cout << "Saisissez le montant" << endl;
    in >> T.montant;
    cout << "Saisir date de Transaction" << endl;
    in >> T.dateTransaction;
}

/*FONCTIONS*/
void Transaction::Afficher(const Transaction &T) const 
{
    cout<<T.montant << endl;
    cout<<T.dateTransaction<<endl;// Autorisé car on a codé l'opération "<<" définit Date dans la classe Date
}

void Transaction::Afficher(const vector <Transaction> &tabT) 
{
    for (int i = 0; i < tabT.size(); i++)
        {
            Afficher(tabT[i]);
            cout<<"----------------"<<endl;
        }
    if (tabT.size() > 10) {
        
    }
}





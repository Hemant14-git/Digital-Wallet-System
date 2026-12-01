#include <iostream>
#include <string>
using namespace std;
class Wallet
{
private:
    string owner;
    string walletID;
    double balance;
    double lastPayment;
    string lastCategory;
    bool cashbackApplied;
    static double totalMoney;
public:
    Wallet(string name, string id, double amount, bool addToTotal = true)
    {
        if (amount < 0)
            throw "Balance cannot be negative";
        owner = name;
        walletID = id;
        balance = amount;
        lastPayment = 0;
        lastCategory = "";
        cashbackApplied = false;
        if (addToTotal == true)
        {
            totalMoney = totalMoney + amount;
        }
        else
        {
            totalMoney = totalMoney;
        }
    }

    Wallet topUp(double amount)
    {
        if (amount <= 0)
            throw "Enter a valid top-up amount";
        balance = balance + amount;
        totalMoney = totalMoney + amount;
        cout << "Rs. " << amount << " added successfully." << endl;
        return *this;
    }

    Wallet pay(double amount, string category)
    {
        if (amount <= 0)
            throw "Payment must be positive";
        if (amount > balance)
            throw "Insufficient wallet balance";
        balance = balance - amount;
        totalMoney = totalMoney - amount;
        lastPayment = amount;
        lastCategory = category;
        cashbackApplied = false;
        cout << "Payment of Rs. " << amount << " successful." << endl;
        return *this;
    }

    Wallet applyCashback()
    {
        if (lastPayment == 0 || cashbackApplied)
            throw "No new payment available for cashback!";
        double cashback = 0;
        if (lastCategory == "Food")
            cashback = lastPayment * 0.05;
        else if (lastCategory == "Shopping")
            cashback = lastPayment * 0.10;
        else if (lastCategory == "Travel")
            cashback = lastPayment * 0.03;
        else if (lastCategory == "Other")
            cashback = 0;
        else
            throw "Invalid payment category!";
        balance = balance + cashback;
        totalMoney = totalMoney + cashback;
        cashbackApplied = true;
        cout << "Cashback received: Rs. " << cashback << endl;
        return *this;
    }

    Wallet operator+(Wallet other)
    {
        Wallet result("Combined Wallet", "COMB", balance + other.balance, false);
        return result;
    }

    Wallet operator-(Wallet other)
    {
        double difference = balance - other.balance;
        if (difference < 0)
        {
            difference = -difference;
        }
        Wallet result("Difference Wallet", "DIFF", difference, false);
        return result;
    }

    Wallet operator++()
    {
        balance = balance + 10;
        totalMoney = totalMoney + 10;
        cout << "Rs. 10 loyalty bonus added!" << endl;
        return *this;
    }

    void display()
    {
        cout << "--------- WALLET DETAILS ---------" << endl;
        cout << "Owner       : " << owner << endl;
        cout << "Wallet ID   : " << walletID << endl;
        cout << "Balance     : Rs. " << balance << endl;
    }

    void statement()
    {
        cout << endl << "--------- WALLET STATEMENT --------" << endl;
        cout << "Owner          : " << owner << endl;
        cout << "Wallet ID      : " << walletID << endl;
        cout << "Current Balance: Rs. " << balance << endl;
        cout << "Last Payment   : Rs. " << lastPayment << endl;
        cout << "Category       : " << lastCategory << endl;
        cout << "Cashback Status: ";
        if (cashbackApplied)
        {
            cout << "Applied" << endl;
        }
        else
            cout << "Not Applied" << endl;
    }

    static void showTotalMoney()
    {
        cout << "Total Money in Circulation: Rs. " << totalMoney << endl;
    }
};

double Wallet::totalMoney = 0;
int main()
{
    try
    {
        string name1, id1;
        string name2, id2;
        double balance1, balance2;
        cout << "===== DIGITAL WALLET SYSTEM =====" << endl;

        cout << "Enter First Wallet Owner Name: ";
        getline(cin, name1);
        cout << "Enter First Wallet ID: ";
        getline(cin, id1);
        cout << "Enter First Wallet Balance: ";
        cin >> balance1;
        cin.ignore();
        cout << "Enter Second Wallet Owner Name: ";
        getline(cin, name2);
        cout << "Enter Second Wallet ID: ";
        getline(cin, id2);
        cout << "Enter Second Wallet Balance: ";
        cin >> balance2;

        Wallet w1(name1, id1, balance1);
        Wallet w2(name2, id2, balance2);

        cout << "===== INITIAL WALLETS =====" << endl;
        w1.display();
        w2.display();

        double topupAmount, paymentAmount;
        string category;

        cout << "Enter amount to top up in Wallet: ";
        cin >> topupAmount;

        cout << "Enter payment amount: ";
        cin >> paymentAmount;

        cout << "Payment Categories:" << endl;
        cout << "Food" << endl;
        cout << "Shopping" << endl;
        cout << "Travel" << endl;
        cout << "Other" << endl;

        cout << "Enter payment category: ";
        cin >> category;

        cout << "===== TRANSACTION =====" << endl;

        w1 = w1.topUp(topupAmount);
        w1 = w1.pay(paymentAmount, category);
        w1 = w1.applyCashback();

        w1 = ++w1;

        w1.display();

        w1.statement();

        Wallet combined = w1 + w2;

        cout << "===== WALLET ADDITION =====" << endl;
        combined.display();

        Wallet difference = w1 - w2;

        cout << "===== WALLET DIFFERENCE =====" << endl;
        difference.display();

        cout << "===== TOTAL CIRCULATION =====" << endl;

        Wallet::showTotalMoney();

    }

    catch (const char* e)
    {
        cout << "ERROR: " << e << endl;
    }

    return 0;
}

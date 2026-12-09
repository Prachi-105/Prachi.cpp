#include<iostream>
#include<vector>
#include<string>
using namespace std;

class Customer {
private:
    int id;
    string name;
    string phoneNo;
   
public:    
    int getID() {
        return id;
    }

    Customer(int id , string name , string phoneNo) {
        this->id = id;
        this->name = name;
        this->phoneNo = phoneNo;
    }

    void display() {
        cout << "Customer ID : " << id << endl;
        cout << "Customer Name : " << name << endl;
        cout << "Customer Contact No. : " << phoneNo << endl;
    }
};

class Loan {
private:
    int loanID;
    int custID;
    double intRate;
    double principal;
    int years;
    double amtPaid;
    string status;

public:
    int getLoanID() {
        return loanID;
    }

    Loan(int loanID , int custID , double intRate , double principal , int years) {
        this->loanID = loanID;
        this->custID = custID;
        this->intRate = intRate;
        this->principal = principal;
        this->years = years;
        this->amtPaid = 0;
        this->status = "Active";
    }

    double calInterest() {
        return (principal * intRate * years) / 100;
    }

    double payable() {
        return principal + calInterest() ;
    }

    void makePaym(double amt) {
        this->amtPaid += amt;
        if(this->amtPaid >= payable()){
            status = "Closed";
        }
    }

    void display() {
        cout << "Loan ID : " << loanID << endl;
        cout << "Customer ID : " << custID << endl;
        cout << "Interest : " << calInterest() << endl;
        cout << "Amount Payable : " << payable() << endl;
        cout << "Amount Paid : " << amtPaid << endl;
        cout << "Loan Status : " << status << endl;
    }
};

class Loan_Manager {
private:
    vector<Customer> customers;
    vector<Loan> loans;

public:
    void addCust() {
        int id;
        string name;
        string phoneNo;

        cout << "Enter Customer ID : ";
        cin >> id;
        cout << "Enter your name (only first name without any space) : ";
        cin >> name; 
        cout << "Enter your contact no. : ";
        cin >> phoneNo;

        Customer c(id, name, phoneNo);
        customers.push_back(c);

        cout << "Customer added successfully\n";
    }

    void addLoan() {
        int loanID, custID, years;
        double intRate, principal;

        cout << "Enter Loan ID : ";
        cin >> loanID;
        cout << "Enter Customer ID : ";
        cin >> custID;

        bool custExist = false;
        for(int i = 0; i < customers.size(); i++){
            if(customers[i].getID() == custID){
                custExist = true;
                break;
            }
        }

        if(!custExist) {
            cout << "No customer with this ID exists. Add customer fist.\n";
            return;
        }

        cout << "Enter Principal Amount : ";
        cin >> principal;
        cout << "Enter Interest Rate : ";
        cin >> intRate;
        cout << "Enter Tenure (years) : ";
        cin >> years;

        Loan l(loanID, custID, intRate, principal, years);
        loans.push_back(l);

        cout << "Loan issued successfully!\n";
    }

    void showAllLoans() {
        if (loans.empty()) {
            cout << "No loans found.\n";
            return;
        }
        for (int i = 0; i < loans.size(); i++) {
            loans[i].display();
            cout << "-----------------------\n";
        }
    }

    void payInstallment() {
        int loanID;
        double amt;

        cout << "Enter Loan ID to pay towards: ";
        cin >> loanID;

        for (int i = 0; i < loans.size(); i++) {
            if (loans[i].getLoanID() == loanID) {
                cout << "Enter payment amount: ";
                cin >> amt;
                loans[i].makePaym(amt);
                cout << "Payment recorded.\n";
                return;
            }
        }

        cout << "No loan found with that ID.\n";
    }
};

int main() {
    Loan_Manager manager;

        cout << "\nStep 1 : Add Customer : \n";
        manager.addCust();

        cout << "\nStep 2 : Add Loan : \n";
        manager.addLoan();

        cout << "\nShowing All Loans : \n";
        manager.showAllLoans();

        cout << "\nMake a Payment : \n";
        manager.payInstallment();

        cout << "\nUpdated Loan Status : \n";
        manager.showAllLoans();

        cout << "\nLoan Management Done Successfully\n";

    return 0;
}

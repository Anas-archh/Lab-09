#include <iostream>
using namespace std;





//Write Your Code Here



#include <iostream>
#include <string> // Added for string class
using namespace std;

//Write Your Code Here
class Payment {
private:
    double amount;
public:
    // Constructors
    Payment() : amount(0.0) {}
    Payment(double amt) : amount(amt) {}

    // Accessor
    double getAmount() const {
        return amount;
    }
    
    // Mutator
    void setAmount(double amt) {
        amount = amt;
    }

    // Method to print details
    virtual void paymentDetails() {
        cout << "Amount of payment: " << amount << endl;
    }
};

class CashPayment : public Payment {
public:
    // Constructor passes amount to base class
    CashPayment(double amt) : Payment(amt) {}

    // Redefined paymentDetails method
    void paymentDetails() override {
        cout << "Amount of cash payment: " << getAmount() << endl;
    }
};

class CreditCardPayment : public Payment {
private:
    string nameOnCard;
    string expirationDate;
    string creditCardNumber;
public:
    // Constructor
    CreditCardPayment(double amt, string name, string exp, string num)
        : Payment(amt), nameOnCard(name), expirationDate(exp), creditCardNumber(num) {}

    // Redefined paymentDetails method
    void paymentDetails() override {
        cout << "Amount of credit card payment: " << getAmount() << endl;
        cout << "Name on the credit card:" << endl << nameOnCard << endl;
        cout << "Expiration date: " << expirationDate << endl;
        cout << "Credit card number: " << creditCardNumber << endl;
    }
};



int main()
{
	CashPayment cp1(75.25);
	CashPayment cp2(36.95);
	CreditCardPayment ccp1(95.15, "Smith", "12/21/2009", "321654987");
	CreditCardPayment ccp2(45.75, "James", "10/30/2008", "963852741");

	cout << "Details of Cash #1..." << endl;
	cp1.paymentDetails();
	
	cout << "\nDetails of Cash #2..." << endl;
	cp2.paymentDetails();
	
	cout << "\nDetails of Credit Card #1..." << endl;
	ccp1.paymentDetails();
	
	cout << "\nDetails of Credit Card #2..." << endl;
	ccp2.paymentDetails();
		
	return 0;
}
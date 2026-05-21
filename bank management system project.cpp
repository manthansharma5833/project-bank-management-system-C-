#include<iostream>
#include<string>
#include<cstdlib>
#include<ctime>
using namespace std;

class BankAccount{
    int Account_Number;
    string Customer_name;
    float Balance;
    string Account_type;
    public:
    
    void createAccount(){

        cin.ignore();
        
        //to input customer name
        cout << "Enter your name: ";
        getline(cin,Customer_name);
        
        //to choose the account type
        cout << " account type(saving,current );";
        cin >> Account_type;
        
        //check for having the correct account type
        if(Account_type=="saving"){
            cout << "you choose saving account"<<endl;
        }
        else if(Account_type=="current"){
            cout << "you choosed a saving account "<<endl;
        }
        else{
            cout << "Invalid account type"<<endl;
            exit(0);
        }
        
        //initial balance 
        cout << "Initial balance:  ";
        cin >> Balance;
        
        //to generate account number for a user
        srand(time(0));
        Account_Number= 100000 + rand() % 900000;
        
        cout << "Your Account Number is : "<<Account_Number <<endl;
    }
    
    void depositMoney(){
        float amount;
        cout << "Enter the amount of money you want to deposit : ";
        cin >> amount;
        
        Balance+=amount;
        cout<< "Money Deposited Successfully"<<endl;
    }
    
    void withdrawMoney(){
        float withdraw;
        cout << "Enter the Amount of money you want to withdraw :";
        cin >> withdraw;
        
        
        //loop to check if it contains enough balance
        if(withdraw<=Balance){
            Balance-=withdraw;
            cout << "Money withdrawal successful"<<endl;
        }
        else{
            cout << "Insufficient Balance";}
        
    }
    void displayAccount(){
        cout << "Account Number: " << Account_Number <<endl;
        cout<<"Customer Name: "<<Customer_name <<endl;
        cout << "Account Type: " << Account_type <<endl;
        cout<<"Current Balance : " << Balance << endl;    
        
    }
    
};

int main(){
    BankAccount bank;
    int choice;
    
    //loop for menu
    do{
        cout <<"\n1.Create Account";
        cout <<"\n2.Deposit Money";
        cout<<"\n3.Withdraw Money";
        cout <<"\n4.Display Account details";
        cout<<"\n5.Exit ";
        
        cout << "Enter your choice:\n";
        cin >> choice;
        
        switch(choice){
            case 1:
            bank.createAccount();
            break;
            case 2:
            bank.depositMoney();
            break;
            case 3:
            bank.withdrawMoney();
            break;
            case 4:
            bank.displayAccount();
            case 5:
            exit(0);
            
            default:
            cout<<"Invalid Choice";
        }
    }while(choice!=5);
    
    return 0;
}
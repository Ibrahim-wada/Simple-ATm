#include <iostream>
#include <string>
using namespace std;
int main()
{
    const int p = 4994;
    int PIN, balance;
    while (true)
    {
        cout<<"THANK YOU FOR CHOOSING US AS YOUR FAVOURITE BANK"<<endl;
        cout<<"####################"<<endl;
        cout<<"Enter PIN to proceed: "<<endl;
        cin>>PIN;
        if (PIN==p)
        {    
            int option;
        
            cout<<"Choose from the options below:"<<endl;
            cout<<"1. Withdrawal"<<endl;
            cout<<"2. Balance"<<endl;
            cout<<"3. Transfer"<<endl;
            cout<<"4. Airtime"<<endl;
            cout<<"5. Deposit"<<endl;
            cout<<"6. Change PIN"<<endl;
            cout<<"Enter option Number: "<<endl;
            cin>>option;
        
            switch (option)
            {
            case 1:
                double amount;
                cout<<"How much do you want to withdraw? \n";
                cin >> amount;
                if (amount > balance)
                {
                    cout << "Insufficient funds.\n";
                }
                else
                {
                    balance -=amount;
                    cout << "Please Take your cash. New balance: \n" << balance << endl;
                }
                break;
            case 2:
                cout<<"You choose Balance Inquiry "<<endl;
                break;
            case 3:
                cout<<"You choose Transfer"<<endl;
                break;
            case 4:
                cout<<"You choose Airtime"<<endl;
                break;
            case 5:
                cout<<"That's nice. You choose Deposit."<<endl;
                break;
            case 6:
                cout<<"You want to Change your PIN"<<endl;
                break;    

        
            default:
                cout<<"Invalid Option selected"<<endl;
                break;
            }
            break;
        }

    
        else
        {
            cout<<"Incorrect PIN. Access Denied"<<endl;
            // cin>>PIN;
        }
    }


    return 0;

}
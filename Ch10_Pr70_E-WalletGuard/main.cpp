#include <iostream>
using namespace std;

class EWallet{
    private:
        int balance;
    
    public:
    
        EWallet(){
            balance = 0;
        }
    
        void set(int bal){
            
            if (bal >= 0) {
                balance = bal;
            }
            else{
                cout << "Invalid balance!\n";
            }
        }
    
        void spend(int ammount){
            
            if (ammount > 0 && ammount <= balance) {
                balance -= ammount;
            }
            else{
                cout << "Payment declined!\n";
            }
        }
        
        int get(){
            return balance;
        }
};

int main(int argc, const char * argv[]) {
    
    EWallet wallet;
    
    int initial;
    int spendings;
    
    cout << "Give me your balance: ";
    cin >> initial;
    
    cout << "Give me your spendings: ";
    cin >> spendings;
    
    wallet.set(initial);
    wallet.spend(spendings);
    
    cout << "Final balance: " << wallet.get() << endl;
    
    return 0;
}


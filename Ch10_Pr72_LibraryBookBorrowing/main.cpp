#include <iostream>
#include <string>
using namespace std;

class Book{
    private:
        string title;
        int num_copies;
    
    public:
    
        Book(){
            title = "C++ Basics";
            num_copies = 3;
        }
    
        void set_title(string t){
            
            if (t.size() > 0) {
                title = t;
            }
            
        }
    
        void borrow(){
                
            if (num_copies > 0) {
                num_copies--;
            }
            else{
                cout << "Not available!\n";
            }
            
        }
    
        string get_title(){
            return title;
        }
    
        int get_copies(){
            return num_copies;
        }
};

int main(int argc, const char * argv[]) {
    
    Book b;
    
    string input;
    int borrow;
    
    cout << "Give me a title: ";
    cin >> input;
    
    cout << "How many are you taking?: ";
    cin >> borrow;
    
    b.set_title(input);
    
    for (int i = 0; i < borrow; i++) {
        b.borrow();
    }
    
    cout << "Title: " << b.get_title() << endl;
    cout << "Copies: " << b.get_copies() << endl;
    
    return 0;
}

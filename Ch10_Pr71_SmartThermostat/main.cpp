#include <iostream>
using namespace std;

class Thermostat{
    private:
        int temperature;
    
    public:
    
        Thermostat(){
            temperature = 24;
        }
    
        void set(int temp){
            
            if (temp >= 16 && temp < 30) {
                temperature = temp;
            }
            else{
                cout << "Invalid temperature!\n";
            }
        }
    
        int get(){
            return temperature;
        }
};

int main(int argc, const char * argv[]) {
    
    Thermostat Celsius;
    
    int new_temp;
    
    cout << "Give me temperature: ";
    cin >> new_temp;
    
    Celsius.set(new_temp);
    
    cout << "Current Temperature: " << Celsius.get() << endl;
    
    return 0;
}

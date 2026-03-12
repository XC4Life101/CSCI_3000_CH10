#include <iostream>
#include <string>
using namespace std;

class Trip{
    private:
        float distance;
        float rate;
    
    public:
    
        Trip(){
            distance = 0;
            rate = 12.5;
        }
    
        void set_distance(float d){
            
            if (d >= 0) {
                distance = d;
            }
            else{
                cout << "Invalid Distance!\n";
            }
            
        }
    
        void set_rate(float r){
                
            if (r > 0) {
                rate = r;
            }
            else{
                cout << "Invalid Rate!\n";
            }
            
        }
    
        float get_fare(){
            return distance * rate;
        }
};

int main(int argc, const char * argv[]) {
    
    Trip t;
    
    float dist, rate;
    
    cout << "How far in KM?: ";
    cin >> dist;
    
    cout << "How much are you charging?: ";
    cin >> rate;
    
    t.set_distance(dist);
    t.set_rate(rate);
    
    cout.setf(ios::fixed);
    cout.precision(2);
    
    cout << "Fare: " << t.get_fare() << endl;
    
    return 0;
}


#include <iostream>
using namespace std;

class QuizResult{
    private:
        int score;
    
    public:
        void set(int new_score){
            if (new_score >= 0 && new_score <= 100) {
                score = new_score;
            }
            else{
                cout << "Invalid Score!\n";
            }
        }
        
        int get(){
            return score;
        }
};

int main(int argc, const char * argv[]) {
    
    QuizResult quiz;
    
    int input;
    cout << "Give me the Test score: ";
    cin >> input;
    
    quiz.set(input);
    
    cout << "Final Score: " << quiz.get() << endl;
    
    return 0;
}

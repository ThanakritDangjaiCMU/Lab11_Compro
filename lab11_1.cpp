#include <iostream>
#include <string>
#include <cstdlib>
#include <ctime>
#include <vector>

using namespace std;

vector<string> Grade = {"A","B+","B","C+","C","D+","D","F","W"};

int main() {
    srand(time(0));
    cout << "Press Enter 3 times to reveal your future.";
    for (int i = 0; i < 3; i++) {
        cin.get();
    }
    cout << "You will get " << Grade[rand() % Grade.size()] << " in this 261102." << endl;
    return 0;
}
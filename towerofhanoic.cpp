#include <iostream>
using namespace std;

void towerOfHanoi(int n, char source, char destination, char pilar) {
    if (n == 1) {
        cout << "Move disk 1 from " << source << " to " << destination << endl;
        return;
    }
    
    towerOfHanoi(n - 1, source, pilar, destination);
    
    cout << "Move disk " << n << " from " << source << " to " << destination << endl;
    
    towerOfHanoi(n - 1, pilar, destination, source);
}

int main() {
    int n;   
    cout << "Enter the number of discs: ";
    cin >> n;
    
    cout << "The sequence of moves to solve the Tower of Hanoi are: " << endl;
    towerOfHanoi(n, 'A', 'C', 'B');
    
    return 0;
}

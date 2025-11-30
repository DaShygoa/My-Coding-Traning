#include<bits/stdc++.h>
using namespace std;
void hanoi(int n, char source, char target, char auxiliary) {
    if (n == 1) {
        cout << "Move "<< n<< " from " << source << " to " << target << endl;
        return;
    }
    hanoi(n - 1, source, auxiliary, target);
    cout << "Move " << n << " from " << source << " to " << target << endl;
    hanoi(n - 1, auxiliary, target, source);
}
int main() {
    int n = 3; // Number of disks
    hanoi(1, 'A', 'C', 'B'); // A, B and C are names of rods
    cout << "-----" << endl;
    hanoi(2, 'A', 'C', 'B'); // A, B and C are names of rods
    cout << "-----" << endl;
    hanoi(3, 'A', 'C', 'B'); // A, B and C are names of rods
    cout << "-----" << endl;
    hanoi(4, 'A', 'C', 'B'); // A, B and C are names of rods
    return 0;
}
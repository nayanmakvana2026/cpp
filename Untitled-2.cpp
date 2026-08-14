#include <iostream>
#include <set>
using namespace std;

int main() {
    set<int> numbers;

    numbers.insert(10);
    numbers.insert(20);  

    cout << "Elements in the set: ";
    for (int x : numbers) {
        cout << x << " ";
    }
    cout << endl;

    return 0;
}
#include <iostream>
#include <vector>
#include <set>
using namespace std;

// TIP To <b>Run</b> code, press <shortcut actionId="Run"/> or click the <icon src="AllIcons.Actions.Execute"/> icon in the gutter.
int main() {
    int n;
    cout << "Enter a number of elements: ";
    cin >> n;

    vector<int> numbers;
    for (int i = 0; i < n; i++) {
        int val;
        cin >> val;
        numbers.push_back(val);
    }

    set<int> uniqueNumbers(numbers.begin(), numbers.end());
    cout << "Number of unique numbers: " << uniqueNumbers.size() << endl;
    return 0;
}
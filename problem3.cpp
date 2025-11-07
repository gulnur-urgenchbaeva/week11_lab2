#include <iostream>
#include <vector>
using namespace std;
// TIP To <b>Run</b> code, press <shortcut actionId="Run"/> or click the <icon src="AllIcons.Actions.Execute"/> icon in the gutter.
int main() {
    vector<int> numbers;
    int number;

    cout << "Enter a number: ";
    while (true) {
        cin >> number;
        if (number < 0) {
            break;
        }
        numbers.push_back(number);
    }

    int evenCount = 0;
    int oddCount = 0;
    for (int i = 0; i < numbers.size(); i++) {
        if (numbers[i] % 2 == 0) {
            evenCount++;
        }
        else {
            oddCount++;
        }
    }
    cout << "Number of even numbers: " << evenCount << endl;
    cout << "Number of odd numbers: " << oddCount << endl;
    return 0;
}
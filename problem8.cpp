#include <iostream>
#include <vector>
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

    if (!numbers.empty()) {
        vector<int> erased;
        erased.push_back(numbers[0]);
        for (int i = 1; i < numbers.size(); i++) {
            if (numbers[i] != numbers[i-1]) {
                erased.push_back(numbers[i]);
            }
        }
        numbers = erased;
    }
    for (int i = 0; i < numbers.size(); i++) {
        cout << numbers[i] << " ";
    }
    cout << endl;
    return 0;
}
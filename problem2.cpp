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
        int num;
        cin >> num;
        numbers.push_back(num);
    }
    for (int i = 0; i < numbers.size(); i++) {
        if (numbers[i] % 2 == 0) {
            numbers[i] = numbers[i] / 2;
        }
        else {
            numbers[i] = numbers[i] * 2;
        }
    }
    for (int i = 0; i < numbers.size(); i++) {
        cout << numbers[i] << " ";
    }
    cout << endl;
    return 0;
}
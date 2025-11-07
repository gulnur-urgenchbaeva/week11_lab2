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
    string res = "Sorted";
    for (int i = 0; i < numbers.size()-1; i++) {
        if (numbers[i]>numbers[i+1]) {
            res = "Not Sorted";
            break;
        }
    }
    cout << res << endl;
    return 0;

}
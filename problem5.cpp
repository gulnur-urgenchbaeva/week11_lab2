#include <iostream>
#include <vector>
using namespace std;

// TIP To <b>Run</b> code, press <shortcut actionId="Run"/> or click the <icon src="AllIcons.Actions.Execute"/> icon in the gutter.
int main() {
    int n;
    cout << "Enter a number of elements: ";
    cin >> n;
    vector<int> numbers1;
    vector<int> numbers2;
    cout << "Enter elements of numbers1: ";
    for (int i = 0; i < n; i++) {
        int val;
        cin >> val;
        numbers1.push_back(val);
    }
    cout << "Enter elements of numbers2: ";
    for (int i = 0; i < n; i++) {
        int val;
        cin >> val;
        numbers2.push_back(val);
    }

    vector<int> numbers3;
    for (int i = 0; i < n; i++) {
        int val = numbers1[i]+numbers2[i];
        numbers3.push_back(val);
    }
    for (int i = 0; i < numbers3.size(); i++) {
        cout << numbers3[i] << endl;
    }
    cout << endl;
    return 0;
}
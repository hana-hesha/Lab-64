//File Name:Lab 64
//Author: Eng. Hana Hesham
//Version: 1
//purpose: a program that Create a data filtering program by writing a function
//Date: 8/16

#include <iostream>
#include <vector>

using namespace std;

vector<int> getPositives(const vector<int>& input) {
    vector<int> positives;
    for (int num : input) {
        if (num > 0) {
            positives.push_back(num);
        }
    }
    return positives;
}

int main() {
    vector<int> numbers;
    int count;

    cout << "How many numbers would you like to enter? ";
    cin >> count;

    cout << "Enter " << count << " integers (positive, negative, or zero):\n";
    for (int i = 0; i < count; i++) {
        int num;
        cin >> num;
        numbers.push_back(num);
    }

    vector<int> positives = getPositives(numbers);

    cout << "\nOriginal numbers: ";
    for (int num : numbers) {
        cout << num << " ";
    }

    cout << "\nPositive numbers: ";
    for (int num : positives) {
        cout << num << " ";
    }

    return 0;
}
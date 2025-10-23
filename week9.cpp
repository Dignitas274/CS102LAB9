#include <iostream>
#include <cmath>
using namespace std;

// Problem 1: Print numbers from n to 0
void task1(int value) {
    cout << value << endl;
    if (value == 0) return;
    task1(value - 1);
}

// Problem 2: Print numbers from n to 50
void task2(int value) {
    cout << value << endl;
    if (value == 50) return;
    task2(value + 1);
}

// Problem 3: Sum of numbers from n to 1
void task3(int value, int total = 0) {
    if (value == 0) {
        cout << total << endl;
        return;
    }
    task3(value - 1, total + value);
}

// Problem 4: Factorial using recursion
int task4(int number) {
    if (number == 1) return 1;
    return number * task4(number - 1);
}

// Problem 5: Power (n^m)
int task5(int base, int exponent) {
    if (exponent == 0) return 1;
    return base * task5(base, exponent - 1);
}

// Problem 6: Sum of series 1/(n^2)
double task6(int n, double result = 0) {
    if (n == 0) return result;
    return task6(n - 1, result + (1.0 / (n * n)));
}

// Problem 7: Sum of series 1/(a^2 + 2a)
double task7(int a, double total = 0) {
    if (a == 0) return total;
    return task7(a - 1, total + (1.0 / (pow(a, 2) + 2 * a)));
}

// Problem 8: Sum of digits of a number
int task8(int num, int digitSum = 0) {
    if (num == 0) return digitSum;
    return task8(num / 10, digitSum + (num % 10));
}

// Problem 9: Multiplication using recursion
int task9(int x, int y, int product = 0) {
    if (x == 0 || y == 0) return product;

    if (x > 0 && y > 0) return task9(x - 1, y, product + y);
    if (x > 0 && y < 0) return task9(x - 1, y, product + y);
    if (x < 0 && y > 0) return task9(x, y - 1, product + x);
    if (x < 0 && y < 0) return task9(x, y + 1, product - x);

    return product;
}

int main() {
    // Problem 1
    task1(10);
    cout << "\n\n";

    // Problem 2
    task2(1);
    cout << "\n";

    // Problem 3
    int n1;
    cin >> n1;
    task3(n1);
    cout << "\n";

    // Problem 4
    int n2;
    cin >> n2;
    cout << task4(n2) << endl;

    // Problem 5
    int base, exp;
    cin >> base >> exp;
    cout << task5(base, exp) << endl;

    // Problem 6
    int n3;
    cin >> n3;
    cout << task6(n3) << endl;

    // Problem 7
    int n4;
    cin >> n4;
    cout << task7(n4) << endl;

    // Problem 8
    int n5;
    cin >> n5;
    cout << task8(n5) << endl;

    // Problem 9
    int num1, num2;
    cin >> num1 >> num2;
    cout << task9(num1, num2);

    return 0;
}

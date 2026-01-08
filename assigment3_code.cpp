#include <iostream>
using namespace std;

void demonstrateImplicit() {
    cout << "\n--- PART 1: IMPLICIT COERCION (Safe Widening) ---" << endl;

    char c = 'A';
    int i = 10;
    int result1 = c + i;

    cout << "[Char -> Int] 'A' + 10 = " << result1 << " (Expected: 75)" << endl;

    int val = 5;
    float f = 2.5f;
    float result2 = val + f;

    cout << "[Int -> Float] 5 + 2.5 = " << result2 << " (Expected: 7.5)" << endl;
}

void demonstrateExplicit() {
    cout << "\n--- PART 2: EXPLICIT COERCION (Unsafe Narrowing) ---" << endl;

    float pi = 3.14159f;
    int truncatedPi = (int)pi;

    cout << "[Float -> Int] Casting 3.14159 -> " << truncatedPi << endl;
    cout << "  > Warning: Precision lost." << endl;

    int normal = 66;
    int overflow = 322;

    char ch1 = (char)normal;
    char ch2 = (char)overflow;

    cout << "[Int -> Char] Casting 66  -> '" << ch1 << "'" << endl;
    cout << "[Int -> Char] Casting 322 -> '" << ch2 << "'" << endl;
    cout << "  > Warning: 322 caused an overflow wrap-around." << endl;
}

int main() {
    cout << "=== TYPE COERCION ASSIGNMENT OUTPUT ===" << endl;

    demonstrateImplicit();
    demonstrateExplicit();

    return 0;
}
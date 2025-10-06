#include <iostream>
using namespace std;

class Complex {
    double real, imag;
public:
    Complex(double r = 0, double i = 0) : real(r), imag(i) {}

    // Overload + operator
    Complex operator + (const Complex& obj) {
        return Complex(real + obj.real, imag + obj.imag);
    }

    void display() {
        cout << real << " + " << imag << "i" << endl;
    }
};

int main() {
	double real1, imag1, real2, imag2;
	cout << "Enter a real number: ";
    cin >> real1;
	cout << "Enter an imaginary number: ";
	cin >> imag1;
	cout << "Enter another real number: ";
	cin >> real2;
	cout << "Enter another imaginary number: ";
	cin >> imag2;
    Complex c1(real1, real2), c2(imag1, imag2);
    Complex c3 = c1 + c2; // Uses overloaded + operator

    c3.display();

    return 0;
}
    
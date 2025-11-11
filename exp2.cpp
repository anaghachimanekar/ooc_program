#include <iostream>
using namespace std;

class Complex
{
public:
    int real;
    int imaginary;

    Complex() { }

    Complex(int r, int i)
    {
        real = r;
        imaginary = i;
    }

    Complex addNumbers(Complex c1, Complex c2)
    {
        Complex res;
        res.real = c1.real + c2.real;
        res.imaginary = c1.imaginary + c2.imaginary;
        return res;
    }
};

int main()
{
    Complex o1(10, 20);
    cout << "Complex number 1: " << o1.real << "+i" << o1.imaginary << endl;

    Complex o2(30, 40);
    cout << "Complex number 2: " << o2.real << "+i" << o2.imaginary << endl;

    Complex o3;
    o3 = o3.addNumbers(o1, o2);

    cout << "Sum of Complex numbers: " << o3.real << "+i" << o3.imaginary << endl;

    return 0;
}

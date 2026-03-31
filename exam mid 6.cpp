#include <iostream>
using namespace std;

class Complex {
private:
    int real;
    int imag;

public:
    // Default Constructor
    Complex() {
    	this -> real = 0;
    	this -> imag = 0;
    }
    Complex(int real , int imag)
    {
    	this -> real = real;
    	this -> imag = imag;
	}
	Complex(const Complex &c)
	{
		this -> real = c.real;
		this -> imag = c.imag;
	}
	
	Complex add(Complex c)
	{
		Complex temp;
		temp.real = this -> real  + c.real;
		temp.imag = this -> imag + c.imag;
		return temp;
	}
	void display()
	{
		if (this -> imag >= 0)
		{
			cout<<this -> real<<" + "<<this -> imag<<" i "<<endl; 
		}
		else
		{
			cout<<this -> real<<" - "<< -(this -> imag)<<" i"<<endl;
		}
	}
};

int main ()
{
	cout << "=== Complex Number Class Demo ===" << endl;
    cout << endl;
      // 1. Testing Default Constructor   
      
    cout << "1. Default Constructor:" << endl;
    Complex c1;
    cout << "c1 = ";
    c1.display();
    cout << endl;
    
    // 2. Testing Parameterized Constructor
    
    Complex c2(2,3);
    Complex c3(4,3);
    cout<<"c2 = ";
    c2.display();
    cout<<"c3 = ";
    c3.display();
	
	
    // 3. Testing Copy Constructor
	cout << " Copy Constructor:" << endl;
	Complex c4(c2);
	cout<<"c4 Copy of c2 = ";
	c4.display();
	
	// 4. Testing Addition
	
	Complex c5 = c2.add(c3);
    cout << "c2 + c3 = ";
    c5.display();
    
    class ComplexWithSetters {
    private:
        int real;
        int imag;
    public:
        ComplexWithSetters() {
            this->real = 0;
            this->imag = 0;
        }
        
        // Setter methods returning this pointer for chaining
        ComplexWithSetters& setReal(int real) {
            this->real = real;
            return *this;
        }
        
        ComplexWithSetters& setImag(int imag) {
            this->imag = imag;
            return *this;
        }
        
        void display() {
            cout << this->real << " + " << this->imag << "i" << endl;
        }
    };
    
    ComplexWithSetters c9;
    c9.setReal(7).setImag(8);  // Method chaining using this pointer
    cout << "c9 (created with method chaining) = ";
    c9.display();

    cout << "\n--- Program End ---" << endl;
    
    return 0;

    
	 
	 
	 
	
}








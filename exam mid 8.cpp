#include <iostream>
using namespace std;

class Matrix {
private:
    int rows;
    int cols;
    int** data;  // 2D dynamic array
    
public:
    // 1. PARAMETERIZED CONSTRUCTOR
    Matrix(int r, int c) {
        this->rows = r;
        this->cols = c;
        
        // Allocate memory for 2D array
        this->data = new int*[this->rows];
        for(int i = 0; i < this->rows; i++) {
            this->data[i] = new int[this->cols];
            // Initialize with zeros
            for(int j = 0; j < this->cols; j++) {
                this->data[i][j] = 0;
            }
        }
    }
    
    // 2. COPY CONSTRUCTOR (Deep Copy)
    Matrix(const Matrix &m) {
        this->rows = m.rows;
        this->cols = m.cols;
        
        // Allocate new memory
        this->data = new int*[this->rows];
        for(int i = 0; i < this->rows; i++) {
            this->data[i] = new int[this->cols];
            // Copy values
            for(int j = 0; j < this->cols; j++) {
                this->data[i][j] = m.data[i][j];
            }
        }
    }
    
    // 3. METHOD TO INPUT MATRIX VALUES
    void inputMatrix() {
        cout << "Enter values for " << this->rows << "x" << this->cols << " matrix:" << endl;
        for(int i = 0; i < this->rows; i++) {
            for(int j = 0; j < this->cols; j++) {
                cout << "Enter element [" << i << "][" << j << "]: ";
                cin >> this->data[i][j];
            }
        }
    }
    
    // 4. ADD METHOD - returns new Matrix
    Matrix add(Matrix m) {
        // Check if matrices can be added
        if(this->rows != m.rows || this->cols != m.cols) {
            cout << "Error: Matrices cannot be added!" << endl;
            return Matrix(0, 0);
        }
        
        // Create result matrix
        Matrix result(this->rows, this->cols);
        
        // Add matrices using this pointer
        for(int i = 0; i < this->rows; i++) {
            for(int j = 0; j < this->cols; j++) {
                result.data[i][j] = this->data[i][j] + m.data[i][j];
            }
        }
        
        return result;
    }
    
    // 5. MULTIPLY METHOD - using this pointer
    Matrix multiply(Matrix m) {
        // Check if matrices can be multiplied
        if(this->cols != m.rows) {
            cout << "Error: Matrices cannot be multiplied!" << endl;
            return Matrix(0, 0);
        }
        
        // Create result matrix (rows from first, cols from second)
        Matrix result(this->rows, m.cols);
        
        // Multiply matrices using this pointer
        for(int i = 0; i < this->rows; i++) {
            for(int j = 0; j < m.cols; j++) {
                result.data[i][j] = 0;
                for(int k = 0; k < this->cols; k++) {
                    result.data[i][j] += this->data[i][k] * m.data[k][j];
                }
            }
        }
        
        return result;
    }
    
    // 6. DISPLAY METHOD
    void display() 
	{
        if(this->rows == 0 || this->cols == 0) {
            cout << "Empty Matrix" << endl;
            return;
        }
        
        for(int i = 0; i < this->rows; i++) {
            cout << "| ";
            for(int j = 0; j < this->cols; j++) {
                cout << this->data[i][j] << "\t";
            }
            cout << "|" << endl;
        }
    }
    
    // 7. DESTRUCTOR
    ~Matrix() {
        // Free allocated memory
        for(int i = 0; i < this->rows; i++) {
            delete[] this->data[i];
        }
        delete[] this->data;
        this->data = NULL;
        cout << "[Matrix destroyed: " << this->rows << "x" << this->cols << "]" << endl;
    }
};

int main() {
    cout << "=================================" << endl;
    cout << "     MATRIX OPERATIONS" << endl;
    cout << "=================================" << endl;
    
    // ===== PART 1: Create and input matrices =====
    cout << "\n--- CREATING MATRIX A (2x2) ---" << endl;
    Matrix A(2, 2);
    A.inputMatrix();
    
    cout << "\n--- CREATING MATRIX B (2x2) ---" << endl;
    Matrix B(2, 2);
    B.inputMatrix();
    
    // ===== PART 2: Display matrices =====
    cout << "\n--- MATRIX A ---" << endl;
    A.display();
    
    cout << "\n--- MATRIX B ---" << endl;
    B.display();
    
    // ===== PART 3: Matrix Addition =====
    cout << "\n--- MATRIX ADDITION (A + B) ---" << endl;
    Matrix C = A.add(B);
    C.display();
    
    // ===== PART 4: Matrix Multiplication =====
    cout << "\n--- MATRIX MULTIPLICATION (A × B) ---" << endl;
    Matrix D = A.multiply(B);
    D.display();
    
    // ===== PART 5: Test Copy Constructor =====
    cout << "\n--- TESTING COPY CONSTRUCTOR ---" << endl;
    Matrix E = A;  // Creates deep copy
    cout << "Matrix E (copy of A):" << endl;
    E.display();
    
    // ===== PART 6: Different size matrices =====
    cout << "\n--- DIFFERENT SIZE MATRICES ---" << endl;
    Matrix X(2, 3);
    Matrix Y(3, 2);
    
    cout << "Matrix X (2x3):" << endl;
    X.inputMatrix();
    cout << "\nMatrix Y (3x2):" << endl;
    Y.inputMatrix();
    
    cout << "\n--- MATRIX MULTIPLICATION (X × Y) ---" << endl;
    Matrix Z = X.multiply(Y);
    Z.display();
    
    cout << "\n--- PROGRAM END ---" << endl;
    
    return 0;
}

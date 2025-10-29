#include <iostream>

using namespace std;



template <class T>
class Matrix {
    int rows;
    int cols;
    T** matrix;
public:
    Matrix(int r, int c) : rows{ r }, cols{ c } {
        matrix = new T*[rows];
        for (size_t i = 0; i < rows; i++)
        {
            matrix[i] = new T[cols];
            for (size_t j = 0; j < cols; j++)
            {
                matrix[i][j] = 0;
            }
        }
    }

    Matrix() : Matrix(3, 3) {};

    ~Matrix() {
        for (size_t i = 0; i < rows; i++)
        {
            delete[]matrix[i];
        }

        delete[]matrix;
    }



    void operator+(Matrix& obj) {
        if (this->cols == obj.cols && this->rows == this->rows) {
            for (size_t i = 0; i < rows; i++)
            {
                for (size_t j = 0; j < cols; j++) {
                    this->matrix[i][j] += obj.matrix[i][j];
                }
            }
        }
    }

    void operator-(Matrix& obj) {
        if (this->cols == obj.cols && this->rows == this->rows) {
            for (size_t i = 0; i < rows; i++)
            {
                for (size_t j = 0; j < cols; j++) {
                    this->matrix[i][j] -= obj.matrix[i][j];
                }
            }
        }
    }

    void operator*(T a) {
        for (size_t i = 0; i < rows; i++)
        {
            for (size_t j = 0; j < cols; j++) {
                matrix[i][j] *= a;
            }
        }
    }

    void operator/(T a) {
        for (size_t i = 0; i < rows; i++)
        {
            for (size_t j = 0; j < cols; j++) {
                matrix[i][j] /= a;
            }
        }
    }


    void setValues() {
        T temp;
        
        for (size_t i = 0; i < rows; i++)
        {
            for (size_t j = 0; j < cols; j++)
            {
                cin >> temp;
                matrix[i][j] = temp;
            }
        }
    }

    void setRandomValues() {
        T temp;

        for (size_t i = 0; i < rows; i++)
        {
            for (size_t j = 0; j < cols; j++)
            {
                temp = rand() % 20;
                matrix[i][j] = temp;
            }
        }
    }

    int findMax() {
        T temp = matrix[0][0];

        for (size_t i = 0; i < rows; i++)
        {
            for (size_t j = 0; j < cols; j++)
            {
                if (temp > matrix[i][j]) {
                    temp = matrix[i][j];
                }
            }
        }

        return temp;
    }

    int findMin() {
        T temp = matrix[0][0];

        for (size_t i = 0; i < rows; i++)
        {
            for (size_t j = 0; j < cols; j++)
            {
                if (temp < matrix[i][j]) {
                    temp = matrix[i][j];
                }
            }
        }

        return temp;
    }

    void print() {
        for (size_t i = 0; i < rows; i++)
        {
            cout << "[ ";

            for (size_t j = 0; j < cols; j++) {
                cout << matrix[i][j] << " ";
            }

            cout << "]" << endl;
        }
    }
};

int main()
{
    Matrix<int> m1;
    Matrix<int> m2;
    Matrix<int> m3;

    m1.setValues();
    m2.setValues();

    m1 + m2;

    m1.print();

    m1 - m2;

    m1.print();

    m1 * 2;

    m1.print();

    m1 / 2;

    m1.print();
}

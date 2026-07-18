#include <iostream>
#include "tridiagonal_matrix.h"

int main()
{
    auto down = std::vector<double>{ -4.0, 5.0 };
    auto upper = std::vector<double>{ 14.0, 8.0 };
    auto middle = std::vector<double>{ 3.0, 1.0, 7.0 };
    auto matrix = std::make_unique<tridiagonal_matrix>(
        down,
        upper,
        middle
    );

    auto matrix_clone = matrix->clone();

	std::cout << "\nmatrix: " << matrix.get();
	matrix->print();
	std::cout << "\nmatrix_clone: " << matrix_clone.get();
	matrix_clone->print();

    return 0;
}

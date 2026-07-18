#ifndef tridiagonal_matrix_h
#define tridiagonal_matrix_H
#include <iostream>
#include <vector>
#include <memory>

class tridiagonal_matrix
{
public:
    std::vector<double> m_down;
    std::vector<double> m_upper;
    std::vector<double> m_middle;
    tridiagonal_matrix(
        const std::vector<double>& down,
        const std::vector<double>& upper,
        const std::vector<double>& middle) :
        m_down{ down }, m_upper{ upper }, m_middle{ middle }
    {};
    ~tridiagonal_matrix() { std::cout << "destructor called\n"; }

    std::unique_ptr<tridiagonal_matrix> clone() const {
        return std::make_unique<tridiagonal_matrix>(m_down, m_upper, m_middle);
    }

    void print() const {
        std::cout << "\ndown: ";
        for(int i = 0; i < m_down.size(); ++i) {
            std::cout << m_down[i] << " ";
        }
        std::cout << "\nupper: ";
        for(int i = 0; i < m_upper.size(); ++i) {
            std::cout << m_upper[i] << " ";
        }
        std::cout << "\nmiddle: ";
        for(int i = 0; i < m_middle.size(); ++i) {
            std::cout << m_middle[i] << " ";
        }
        std::cout << "\n";
    }
};

#endif
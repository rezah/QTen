#include <array>
#include <iostream>

using Matrix4 = std::array<std::array<int, 4>, 4>;

Matrix4 multiply(const Matrix4& a, const Matrix4& b) {
    Matrix4 c{};
    for (size_t i = 0; i < 4; ++i) {
        for (size_t j = 0; j < 4; ++j) {
            int sum = 0;
            for (size_t k = 0; k < 4; ++k) {
                sum += a[i][k] * b[k][j];
            }
            c[i][j] = sum;
        }
    }
    return c;
}

void printMatrix(const Matrix4& m, const std::string& label) {
    std::cout << label << ":\n";
    for (const auto& row : m) {
        for (int v : row) {
            std::cout << v << '\t';
        }
        std::cout << '\n';
    }
    std::cout << '\n';
}

int main() {
    // Example 4x4 matrices.
    Matrix4 a{{
        {{1, 2, 3, 4}},
        {{5, 6, 7, 8}},
        {{9, 10, 11, 12}},
        {{13, 14, 15, 16}}
    }};

    Matrix4 b{{
        {{16, 15, 14, 13}},
        {{12, 11, 10, 9}},
        {{8, 7, 6, 5}},
        {{4, 3, 2, 1}}
    }};

    Matrix4 c = multiply(a, b);

    printMatrix(a, "Matrix A");
    printMatrix(b, "Matrix B");
    printMatrix(c, "A x B");

    return 0;
}

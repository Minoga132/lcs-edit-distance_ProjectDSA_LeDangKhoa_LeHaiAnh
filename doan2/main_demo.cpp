#include <iostream>
#include <iomanip>
#include <string>
#include "edit_distance.h"

int main() {
    std::string a, b;
    std::cout << "Nhap chuoi a: ";
    std::getline(std::cin, a);
    std::cout << "Nhap chuoi b: ";
    std::getline(std::cin, b);

    Table d = ed_build_table(a, b);

    // hàng tiêu đề
    std::cout << "\n" << std::setw(5) << " " << std::setw(3) << "-";
    for (char c : b) std::cout << std::setw(3) << c;
    std::cout << "\n";

    for (size_t i = 0; i <= a.size(); i++) {
        std::cout << std::setw(5) << (i == 0 ? '-' : a[i - 1]);
        for (size_t j = 0; j <= b.size(); j++)
            std::cout << std::setw(3) << d[i][j];
        std::cout << "\n";
    }
    std::cout << "\nEdit distance = " << d[a.size()][b.size()] << "\n";
    return 0;
}

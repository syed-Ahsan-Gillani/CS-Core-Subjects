#include <iostream>

int main() {
    int rows;

   
    std::cout << "Enter the number of rows: ";
    std::cin >> rows;

    
    for (int i = rows; i >= 1; i--) {
        
        for (int space = 0; space < rows - i; space++) {
            std::cout << "  ";
        }

        
        for (int j = 1; j <= i; j++) {
            std::cout << "*";
        }


        std::cout << std::endl;
    }

    return 0;
}

#include <iostream>
#include <string>

#include "calc.hpp"

void print_usage() {
    std::cout << "Usage: calculator <num1> <operator> <num2>" << std::endl;
}

int main(int argc, char* argv[]) {
    if (argc < 4) {
        print_usage();
        return 1;
    }

    std::string op = argv[2];
    double num1, num2;
    try {
        num1 = std::stod(argv[1]);
        num2 = std::stod(argv[3]);
    } catch (const std::exception& e) {
        std::cout << "Error: " << e.what() << std::endl;
        print_usage();
        return 1;
    }

    double result = 0.0;
    if (op == "+") {
        result = add(num1, num2);
    } else if (op == "-") {
        result = sub(num1, num2);
    } else if (op == "*") {
        result = mul(num1, num2);
    } else if (op == "/") {
        try {
            result = div_safe(num1, num2);
        } catch (const std::exception& e) {
            std::cout << "Error: " << e.what() << std::endl;
            return 1;
        }
    } else {
        print_usage();
        return 1;
    }

    std::cout << "Result: " << result << std::endl;
    return 0;
}

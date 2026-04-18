#include <iostream>
#include <vector>

int main() {
    int number = {};
    std::vector<int> factors = {};
    std::cout << "Please input a number: ";
    std::cin >> number;

    for (int i = 2; i < number; i++) {
        if (number % i == 0) {
            std::cout << i << " is a factor of "<< number << std::endl;
            factors.push_back(i);
        }
        else {
            return 0;
        }
    }

    if (factors.empty() == true) {
        std::cout << number << " is prime";
    }
    else {
        std::cout << "The following numbers are proper factors of " << number << ": ";
        for (char i: factors)
            std::cout << i << ' ';
    }
}

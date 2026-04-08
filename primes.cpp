#include <iostream>
#include <vector>
#include <cmath>

int main() {
    std::vector<int> primes;
    primes.push_back(2);

    int num = 3;
    while (static_cast<int>(primes.size()) < 1000) {
        bool is_prime = true;
        for (int p : primes) {
            if (p * p > num) {
                break;
            }
            if (num % p == 0) {
                is_prime = false;
                break;
            }
        }
        if (is_prime) {
            primes.push_back(num);
        }
        num += 2;  // Skip even numbers
    }

    for (size_t i = 0; i < primes.size(); ++i) {
        std::cout << primes[i];
        if (i + 1 < primes.size()) {
            std::cout << '\n';
        }
    }
    std::cout << std::endl;

    return 0;
}

#include <iostream>
#include <string>

bool STOP_ON_FIRST = false;

int solution(const std::string& s);
int brute_solution(const std::string& s);

std::string bin_rep(int size, int mask) {
    std::string s;
    for (int b = size - 1; b >= 0; --b) {
        s += '0' + ((mask >> b) & 1);
    }
    return s;
}

bool check_test(const std::string& s) {
    auto brute_sol = brute_solution(s);
    auto sol = solution(s);

    if (brute_sol != sol) {
        std::cout << "WRONG ANSWER ON TEST ";
        std::cout << s << '\n';
        std::cout << "EXPECTED " << brute_sol << "\nGOT " << sol << std::endl;
        return false;
    }

    return true;
}

void verdict(bool is_correct) {
    if (is_correct) {
        std::cout << "TESTS PASSED";
    } else {
        std::cout << "WRONG SOLUTION";
    }
    std::cout << '\n';
}

void check_any(int max_n) {
    bool correct = true;

    for (int n = 1; n <= max_n; ++n) {
        if (!correct && STOP_ON_FIRST) break;

        for (int mask = 0; mask < 1 << n; ++mask) {
            auto s = bin_rep(n, mask);
            correct &= check_test(s);
            if (!correct && STOP_ON_FIRST) break;
        }
    }

    verdict(correct);
}

int solution(const std::string& s) {}
int brute_solution(const std::string& s) {}
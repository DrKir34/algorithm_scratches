#include <vector>
#include <iostream>
#include <algorithm>
#include <numeric>

bool STOP_ON_FIRST = false;

int solution(const std::vector<int>& permutation);
int brute_solution(const std::vector<int>& permutation);

bool check_test(const std::vector<int>& permutation) {
    auto brute_sol = brute_solution(permutation);
    auto sol = solution(permutation);

    if (brute_sol != sol) {
        std::cout << "WRONG ANSWER ON TEST ";
        std::cout << permutation << std::endl;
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

void check(int max_n) {
    bool correct = true;

    for (int n = 1; n <= max_n; ++n) {
        if (!correct && STOP_ON_FIRST) break;
        std::vector<int> p(n);
        std::iota(p.begin(), p.end(), 1);
        do {
            correct &= check_test(p);
            if (!correct && STOP_ON_FIRST) break;
        } while (std::next_permutation(p.begin(), p.end()));
    }

    verdict(correct);
}

int solution(const std::vector<int>& permutation) {}
int brute_solution(const std::vector<int>& permutation) {}
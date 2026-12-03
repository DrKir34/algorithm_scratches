#include <vector>
#include <iostream>

bool STOP_ON_FIRST = false;

int solution(const std::vector<int>& array);
int brute_solution(const std::vector<int>& array);

bool check_test(const std::vector<int>& array) {
    auto brute_sol = brute_solution(array);
    auto sol = solution(array);

    if (brute_sol != sol) {
        std::cout << "WRONG ANSWER ON TEST ";
        std::cout << array << std::endl;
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

void check_any(int max_n, int max_k, int start = 0) {
    if (start > max_k) {
        std::cout << "WRONG DATA: start > max_k\n";
        return;
    }

    bool correct = true;

    for (int n = 1; n <= max_n; ++n) {
        if (!correct && STOP_ON_FIRST) break;
        std::vector<int> a(n, start);

        while (true) {
            correct &= check_test(a);
            if (!correct && STOP_ON_FIRST) break;

            int i = n - 1;
            while (i >= 0 && a[i] == max_k) {
                a[i] = start;
                --i;
            }

            if (i < 0) break;
            ++a[i];
        }
    }

    verdict(correct);
}

void check_bound_by_n(int max_n) {
    bool correct = true;

    for (int n = 1; n <= max_n; ++n) {
        if (!correct && STOP_ON_FIRST) break;
        std::vector<int> a(n, 1);

        while (true) {
            correct &= check_test(a);
            if (!correct && STOP_ON_FIRST) break;

            int i = n - 1;
            while (i >= 0 && a[i] == n) {
                a[i] = 1;
                --i;
            }

            if (i < 0) break;
            ++a[i];
        }
    }

    verdict(correct);
}

int solution(const std::vector<int>& array) {}
int brute_solution(const std::vector<int>& array) {}
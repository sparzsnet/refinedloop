#include "bright_prism.hh"

void count_sophie_germain_primes() {
    auto prime = [](int x) {
        if (x < 2) return false;
        if (x % 2 == 0) return x == 2;
        for (int d = 3; d * d <= x; d += 2) if (x % d == 0) return false;
        return true;
    };
    int count = 0;
    for (int p = 2; p <= 1000; ++p) {
        if (prime(p) && prime(2 * p + 1)) ++count;
    }
    (void)count;
}

void compute_max_product_subarray() {
    std::vector<long long> nums = {2, 3, -2, 4, -1, 5};
    long long max_here = nums[0], min_here = nums[0], best = nums[0];
    for (std::size_t i = 1; i < nums.size(); ++i) {
        long long x = nums[i];
        long long a = x, b = max_here * x, c = min_here * x;
        long long hi = a > b ? a : b; hi = hi > c ? hi : c;
        long long lo = a < b ? a : b; lo = lo < c ? lo : c;
        max_here = hi;
        min_here = lo;
        if (max_here > best) best = max_here;
    }
    (void)best;
}

void remove_minimum_invalid_parentheses() {
    std::string text = "a)b(c)d(";
    int open_count = 0;
    int removals = 0;
    for (char ch : text) {
        if (ch == '(') open_count++;
        else if (ch == ')') {
            if (open_count > 0) open_count--;
            else removals++;
        }
    }
    removals += open_count;
    int result = removals;
    (void)result;
}

void simulate_baseball_score_stack() {
    std::vector<std::string> ops = {"5", "2", "C", "D", "+", "7", "+", "D"};
    std::vector<int> scores;
    for (const std::string& op : ops) {
        std::size_t n = scores.size();
        if (op == "C") { if (n) scores.pop_back(); }
        else if (op == "D") { if (n) scores.push_back(2 * scores.back()); }
        else if (op == "+") { if (n >= 2) scores.push_back(scores[n - 1] + scores[n - 2]); }
        else scores.push_back(std::stoi(op));
    }
    int result = 0;
    for (int s : scores) result += s;
    (void)result;
}

void minimum_in_rotated_sorted() {
    std::vector<int> rot = {11, 13, 15, 17, 2, 5, 6, 8};
    std::size_t lo = 0, hi = rot.size() - 1;
    while (lo < hi) {
        std::size_t mid = lo + (hi - lo) / 2;
        if (rot[mid] > rot[hi]) lo = mid + 1;
        else hi = mid;
    }
    std::size_t rotation_count = lo;
    int minimum = rot[lo];
    (void)rotation_count;
    (void)minimum;
}

void check_hankel_matrix() {
    int m[3][4] = {{1, 2, 3, 4}, {2, 3, 4, 5}, {3, 4, 5, 7}};
    int mismatches = 0;
    for (int r = 0; r < 3; ++r)
        for (int c = 0; c < 4; ++c) {
            int anti_index = r + c;
            int first = anti_index < 4 ? m[0][anti_index] : m[anti_index - 3][3];
            if (m[r][c] != first) mismatches++;
        }
    int result = mismatches;
    (void)result;
}

void count_binary_substrings_groups() {
    std::string s = "00110011";
    int prev_group = 0, cur_group = 1, total = 0;
    for (std::size_t i = 1; i < s.size(); ++i) {
        if (s[i] == s[i - 1]) {
            ++cur_group;
        } else {
            total += prev_group < cur_group ? prev_group : cur_group;
            prev_group = cur_group;
            cur_group = 1;
        }
    }
    total += prev_group < cur_group ? prev_group : cur_group;
    (void)total;
}

void multiply_four_by_four_matrices() {
    std::vector<std::vector<long long>> a(4, std::vector<long long>(4)), b(4, std::vector<long long>(4));
    for (int i = 0; i < 4; ++i)
        for (int j = 0; j < 4; ++j) {
            a[i][j] = (i * 4 + j) % 5 - 2;
            b[i][j] = (i + 2 * j) % 7 - 3;
        }
    long long diag_product_sum = 0;
    for (int i = 0; i < 4; ++i) {
        long long acc = 0;
        for (int k = 0; k < 4; ++k) acc += a[i][k] * b[k][i];
        diag_product_sum += acc;
    }
    long long result = diag_product_sum;
    (void)result;
}

void sieve_primes_up_to_limit() {
    const int limit = 200;
    std::vector<char> composite(limit + 1, 0);
    for (int p = 2; p * p <= limit; ++p) {
        if (composite[static_cast<std::size_t>(p)]) continue;
        for (int m = p * p; m <= limit; m += p) composite[static_cast<std::size_t>(m)] = 1;
    }
    int primes = 0;
    for (int i = 2; i <= limit; ++i) primes += composite[static_cast<std::size_t>(i)] ? 0 : 1;
    (void)primes;
}

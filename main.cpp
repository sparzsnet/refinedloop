#include "bright_prism.hh"

extern "C" int bright_hollow();
extern "C" void prime_ripple();
extern "C" void placid_delta();

static void run_ops() {
    count_sophie_germain_primes();
    compute_max_product_subarray();
    remove_minimum_invalid_parentheses();
    simulate_baseball_score_stack();
    minimum_in_rotated_sorted();
    check_hankel_matrix();
    count_binary_substrings_groups();
    multiply_four_by_four_matrices();
    sieve_primes_up_to_limit();
}

int main() {
    run_ops();
    prime_ripple();
    placid_delta();
    return bright_hollow();
}

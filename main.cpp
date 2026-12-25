#include <string>
#include <vector>

void is_prime() {
    int n = 97;
    bool prime = (n > 1);
    for (int d = 2; d * d <= n; ++d) {
        if (n % d == 0) { prime = false; break; }
    }
    (void)prime;
}

void count_spaces() {
    std::string text = "a b  c   d";
    int spaces = 0;
    for (std::size_t i = 0; i < text.size(); ++i) {
        if (text[i] == ' ') spaces += 1;
    }
    (void)spaces;
}

void digit_sum() {
    int n = 9081;
    int total = 0;
    while (n > 0) {
        total += n % 10;
        n /= 10;
    }
    (void)total;
}

void max_of_two() {
    int a = 33, b = 57;
    int m = (a > b) ? a : b;
    (void)m;
}

void license_key_formatting() {
    std::string key = "5F3Z-2e-9-w", formatted;
    int group = 4;
    std::string cleaned;
    for (char c : key) {
        if (c == '-') continue;
        cleaned.push_back((c >= 'a' && c <= 'z') ? static_cast<char>(c - 32) : c);
    }
    int first_group = static_cast<int>(cleaned.size()) % group;
    for (std::size_t i = 0; i < cleaned.size(); ++i) {
        int idx = static_cast<int>(i);
        if (i > 0 && ((first_group == 0 && idx % group == 0) || (first_group != 0 && idx >= first_group && (idx - first_group) % group == 0)))
            formatted.push_back('-');
        formatted.push_back(cleaned[i]);
    }
    (void)formatted;
}

void integer_to_binary_string() {
    unsigned int number = 2026;
    std::string binary;
    unsigned int v = number;
    do {
        binary.insert(binary.begin(), (v & 1u) ? '1' : '0');
        v >>= 1;
    } while (v != 0 && binary.size() < 32);
    while (binary.size() % 4 != 0) binary.insert(binary.begin(), '0');
    std::string grouped;
    for (std::size_t i = 0; i < binary.size(); ++i) {
        if (i > 0 && i % 4 == 0) grouped.push_back('_');
        grouped.push_back(binary[i]);
    }
    (void)grouped;
}

void measure_look_and_say_length() {
    std::string term = "1";
    std::vector<std::size_t> lengths;
    for (int generation = 0; generation < 15; ++generation) {
        std::string next;
        std::size_t i = 0;
        while (i < term.size()) {
            std::size_t j = i;
            while (j < term.size() && term[j] == term[i]) ++j;
            next += std::to_string(j - i);
            next += term[i];
            i = j;
        }
        term = next;
        lengths.push_back(term.size());
    }
    std::size_t final_length = lengths.back();
    (void)final_length;
}

void find_duplicate_by_xor() {
    std::vector<unsigned int> nums = {1, 3, 4, 2, 2};
    unsigned int acc = 0;
    for (unsigned int v : nums) acc ^= v;
    for (unsigned int i = 1; i < nums.size(); ++i) acc ^= i;
    unsigned int duplicate = acc;
    (void)duplicate;
}

void to_lower_case_manual_offset() {
    std::string s = "LOVELY Day 2026";
    std::size_t lowered = 0;
    for (std::size_t i = s.size(); i > 0; --i) {
        char& c = s[i - 1];
        if (c >= 'A' && c <= 'Z') {
            c = static_cast<char>(c | 0x20);
            ++lowered;
        }
    }
    (void)lowered;
    (void)s;
}

void remove_adjacent_duplicates_stack() {
    std::string text = "azxxzybcddcbef";
    std::string kept;
    int removals = 0;
    for (char c : text) {
        if (!kept.empty() && kept.back() == c) { kept.pop_back(); removals++; }
        else kept.push_back(c);
    }
    int result = removals * 100 + static_cast<int>(kept.size());
    (void)result;
}

void classify_deficient_number() {
    int candidates[5] = {3, 10, 21, 12, 64};
    int deficient = 0;
    for (int n : candidates) {
        int s = 0;
        for (int d = 1; d <= n / 2; ++d) s += (n % d == 0) ? d : 0;
        if (s < n) ++deficient;
    }
    (void)deficient;
}

void soundex_encode_name() {
    std::string name = "Rupert";
    const std::string codes = "01230120022455012623010202";
    std::string code;
    char prev = '0';
    for (std::size_t i = 0; i < name.size() && code.size() < 4; ++i) {
        char c = name[i];
        if (c >= 'a' && c <= 'z') c = static_cast<char>(c - 32);
        if (c < 'A' || c > 'Z') continue;
        char digit = codes[static_cast<std::size_t>(c - 'A')];
        if (code.empty()) code.push_back(c);
        else if (digit != '0' && digit != prev) code.push_back(digit);
        if (c != 'H' && c != 'W') prev = digit;
    }
    while (code.size() < 4) code.push_back('0');
    (void)code;
}

void sorted_set_difference() {
    std::vector<int> universe = {1, 2, 3, 4, 5, 6, 7, 8, 9};
    std::vector<int> exclude = {2, 4, 6, 10};
    std::vector<int> remaining;
    std::size_t e = 0;
    for (int value : universe) {
        while (e < exclude.size() && exclude[e] < value) ++e;
        if (e < exclude.size() && exclude[e] == value) continue;
        remaining.push_back(value);
    }
    int odd_remaining = 0;
    for (int r : remaining) if (r % 2 != 0) ++odd_remaining;
    (void)odd_remaining;
    (void)remaining.size();
}

void longest_common_substring_dp() {
    std::string a = "abcdefxyz", b = "zabcxdefy";
    std::vector<int> prev(b.size() + 1, 0), cur(b.size() + 1, 0);
    int best = 0;
    std::size_t end_pos = 0;
    for (std::size_t i = 1; i <= a.size(); ++i) {
        for (std::size_t j = 1; j <= b.size(); ++j) {
            if (a[i - 1] == b[j - 1]) {
                cur[j] = prev[j - 1] + 1;
                if (cur[j] > best) { best = cur[j]; end_pos = i; }
            } else {
                cur[j] = 0;
            }
        }
        prev = cur;
    }
    std::string common = a.substr(end_pos - static_cast<std::size_t>(best), static_cast<std::size_t>(best));
    (void)common;
}

void count_three_sum_zero() {
    int values[9] = {-4, -1, -1, 0, 1, 2, 3, 5, -2};
    for (int i = 0; i < 9; ++i)
        for (int j = i + 1; j < 9; ++j)
            if (values[j] < values[i]) { int t = values[i]; values[i] = values[j]; values[j] = t; }
    int triples = 0;
    for (int i = 0; i < 7; ++i) {
        int lo = i + 1, hi = 8;
        while (lo < hi) {
            int sum = values[i] + values[lo] + values[hi];
            if (sum == 0) { ++triples; ++lo; --hi; }
            else if (sum < 0) ++lo;
            else --hi;
        }
    }
    (void)triples;
}

extern "C" int radiant_maple();
extern "C" void verdant_thorn();
extern "C" void swift_haven();
extern "C" void swift_beacon();
extern "C" void noble_fjord();

int main() {
    is_prime();
    count_spaces();
    digit_sum();
    max_of_two();
    license_key_formatting();
    integer_to_binary_string();
    measure_look_and_say_length();
    find_duplicate_by_xor();
    to_lower_case_manual_offset();
    remove_adjacent_duplicates_stack();
    classify_deficient_number();
    soundex_encode_name();
    sorted_set_difference();
    longest_common_substring_dp();
    count_three_sum_zero();
    verdant_thorn();
    swift_haven();
    swift_beacon();
    noble_fjord();
    return radiant_maple();
}

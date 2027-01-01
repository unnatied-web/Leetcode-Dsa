// Returns the minimum character replacements in t to make it an anagram of s.
// Time: O(N), Space: O(1) (fixed 26 ints)
int minSteps(char* s, char* t) {
    // 1. Frequency difference array: freq[c] = count_in_s(c) - count_in_t(c)
    int freq[26] = {0};

    // 2. s and t are guaranteed to have the same length, so one loop covers both
    for (int i = 0; s[i] != '\0'; i++) {
        freq[s[i] - 'a']++;
        freq[t[i] - 'a']--;
    }

    // 3. Sum only the POSITIVE differences (letters t is missing compared to s)
    int steps = 0;
    for (int i = 0; i < 26; i++) {
        if (freq[i] > 0) {
            steps += freq[i];
        }
    }

    return steps;
}

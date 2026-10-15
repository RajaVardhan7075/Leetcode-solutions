
class Solution {
public:
    bool checkIfPangram(string sentence) {
        bool seen[26] = {};
        int count = 0;

        for (char c : sentence) {
            int index = c - 'a';

            if (!seen[index]) {
                seen[index] = true;
                count++;

                if (count == 26)
                    return true;
            }
        }

        return false;
    }
};

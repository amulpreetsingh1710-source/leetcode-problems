class Solution {
public:
    int ladderLength(string beginWord, string endWord, vector<string>& wordList) {
        unordered_set<string> dict(wordList.begin(), wordList.end());
        if (!dict.count(endWord)) return 0; // Early exit if target isn't in list

        queue<pair<string, int>> q;
        q.push({beginWord, 1});
        dict.erase(beginWord); // Mark start as visited

        while (!q.empty()) {
            auto [word, dist] = q.front();
            q.pop();

            if (word == endWord) return dist;

            for (int i = 0; i < word.size(); i++) {
                char original = word[i];
                for (char c = 'a'; c <= 'z'; c++) {
                    if (c == original) continue;
                    word[i] = c;

                    if (dict.count(word)) {
                        q.push({word, dist + 1});
                        dict.erase(word); // Erasing acts as marking visited
                    }
                }
                word[i] = original; // Restore character before moving to index i + 1
            }
        }
        return 0;
    }
};
class Solution {
public:
    int ladderLength(string beginWord, string endWord, vector<string>& wordList) {
        
        queue<pair<string,int>> q;
        int n = wordList.size();
        int s = beginWord.size();

        q.push({beginWord,1});

        while(!q.empty()){
            string word = q.front().first;
            int dist = q.front().second;
            q.pop();

            if(word == endWord){
                return dist;
            }
            for(int i = 0; i< n; i++){
                
                int diff = 0;

                for(int j = 0; j< s; j++){
                    if(wordList[i] != "" && word[j] != wordList[i][j]){
                        diff++;
                    }
                }

                if(diff == 1){
                    q.push({wordList[i],dist+1});
                    wordList[i] = "";
                }

            }
        }
        return 0;     
    }
};
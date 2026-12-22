class Solution {
public:
    string foreignDictionary(vector<string>& words) {
        vector<vector<int>> dict(26);
        vector<bool> visited(26, false);
        for(int i = 0; i < words.size()-1; ++i){
            if (words[i].size() > words[i+1].size() &&
                words[i].substr(0, words[i+1].size()) == words[i+1]) {
                return "";
            }
            for(int j = 0; j < words[i].size(); ++j){
                // put things into dependent order.
                if(j < words[i].size() && j < words[i+1].size() && words[i][j] != words[i+1][j]){
                    dict[words[i][j]-'a'].push_back(words[i+1][j]-'a');
                    break;
                }
            }
        }
        for (const string& word : words) {
            for (char c : word) {
                visited[c - 'a'] = true;
            }
        }
        // calculate indegree for Kahn algorithm.
        vector<int> indegree(26, 0);
        for(int i = 0; i < 26; i++){
            for(int dependent: dict[i]){
                indegree[dependent]++;
            }
        }

        queue<int> q;
        int total = 0;
        for(int i = 0; i < 26; i++){
            if (visited[i]) {
                total++;
                if (indegree[i] == 0) {
                    q.push(i);
                }
            }
        }

        string res;
        while(!q.empty()){
            int v = q.front();
            char c = v + 'a';
            res += c;
            q.pop();
            for(int i = 0; i < dict[v].size(); ++i)
            {
                indegree[dict[v][i]]--;
                if(indegree[dict[v][i]] == 0){
                    q.push(dict[v][i]);
                }
            }
        }

        if (res.size() != total) return "";
        return res;
    }
};

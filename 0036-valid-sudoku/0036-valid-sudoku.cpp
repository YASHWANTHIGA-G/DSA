class Solution {
public:
    bool isValidSudoku(vector<vector<char>>& board) {
        unordered_set<string> s;
        for(int i=0;i<9;i++){
            for(int j=0;j<9;j++){
                char ch=board[i][j];
                if(ch== '.'){
                    continue;
                }string row = "row" + to_string(i) + ch;
                string col = "col" + to_string(j) + ch;
                string box = "box" + to_string(i/3) + to_string(j/3) + ch;
                 if(s.find(row) != s.end() ||
                   s.find(col) != s.end() ||
                   s.find(box) != s.end()) {
                    return false;
                }s.insert(row);
                s.insert(col);
                s.insert(box);
            }
        }return true;

    }
};
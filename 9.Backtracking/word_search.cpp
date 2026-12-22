#include <bits/stdc++.h>
using namespace std;

class Solution {
public:

    bool solve(int r,int c,int index,vector<vector<char>>& board,string word){
        if(word.size() == index){
            return true;
        }
        if(r < 0 || c < 0 || r >= board.size() || c >= board[0].size()){
            return false;
        }
        if(board[r][c] != word[index]){
            return false;
        }
        char temp = board[r][c];
        board[r][c] = '#';
        bool found = solve(r+1,c,index+1,board,word) || solve(r-1,c,index+1,board,word) || solve(r,c+1,index+1,board,word) || solve(r,c-1,index+1,board,word);
        board[r][c] = temp;
        return found;
    }

    bool exist(vector<vector<char>>& board, string word) {
        int r = board.size();
        int c = board[0].size();
        for(int i = 0;i < r;i++){
            for(int j = 0;j < c;j++){
                if(board[i][j] == word[0]){
                    if(solve(i,j,0,board,word))
                        return true;
                }
            }
        }
        return false;
    }
};

class Solution {
public:
    vector<int> spiralOrder(vector<vector<int>>& matrix) {
        vector<int>ans;
        int row = matrix.size();
        int col = matrix[0].size();

        int count=0;
        int total = row*col;

        int startingRow = 0;
        int startingCol = 0;
        int endingRow = row-1;
        int endingCol = col-1;

        while(count<total){
            //for 1 -> 2 -> 3
            for(int index = startingCol ; count<total && index<=endingCol ; index++){
                ans.push_back(matrix[startingRow][index]);
                count++;
            }
            startingRow++;
            //for 3 -> 6 -> 9
            for(int index = startingRow ; count<total && index<=endingRow ; index++){
                ans.push_back(matrix[index][endingCol]);
                count++;
            }
            endingCol--;
            //for 9 -> 8 -> 7
            for(int index = endingCol ; count<total && index>=startingCol ; index--){
                ans.push_back(matrix[endingRow][index]);
                count++;
            }
            endingRow--;
            //for 7 -> 4 -> 1
            for(int index = endingRow ; count<total && index>=startingRow ; index--){
                ans.push_back(matrix[index][startingCol]);
                count++;
            }
            startingCol++;
        }
        return ans;
    }
};
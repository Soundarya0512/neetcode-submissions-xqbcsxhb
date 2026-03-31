class Solution {
public:
    vector<vector<int>> generate(int numRows) {
        vector<vector<int>> triangles;
        vector<int> row;
        for(int i = 0 ; i < numRows; i++){
            row.push_back(1);
            for(int j = i-1; j > 0; j--){
                row[j] = row[j] + row[j-1];
            }
            triangles.push_back(row);
        }
        return triangles;
    }
};
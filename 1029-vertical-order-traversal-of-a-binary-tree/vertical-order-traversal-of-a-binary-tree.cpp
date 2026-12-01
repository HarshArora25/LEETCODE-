
class Solution {
private:
    void helpme(TreeNode* root, int row, int col,
                map<int, vector<pair<int,int>>>& mpp) {

        if(root == NULL) return;

        // Store {row, node value} inside its column
        mpp[col].push_back({row, root->val});

        helpme(root->left, row + 1, col - 1, mpp);
        helpme(root->right, row + 1, col + 1, mpp);
    }

public:
    vector<vector<int>> verticalTraversal(TreeNode* root) {

        map<int, vector<pair<int,int>>> mpp;

        helpme(root, 0, 0, mpp);

        vector<vector<int>> ans;

        for(auto& it : mpp) {

            // Sort by row, then by value
            sort(it.second.begin(), it.second.end());

            vector<int> res;

            for(auto& p : it.second) {
                res.push_back(p.second);
            }

            ans.push_back(res);
        }

        return ans;
    }
};

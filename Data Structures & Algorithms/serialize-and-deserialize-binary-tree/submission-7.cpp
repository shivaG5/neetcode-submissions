/**
 * Definition for a binary tree node.
 * struct TreeNode {
 *     int val;
 *     TreeNode *left;
 *     TreeNode *right;
 *     TreeNode() : val(0), left(nullptr), right(nullptr) {}
 *     TreeNode(int x) : val(x), left(nullptr), right(nullptr) {}
 *     TreeNode(int x, TreeNode *left, TreeNode *right) : val(x), left(left), right(right) {}
 * };
 */

class Codec {
public:

    
    string serialize(TreeNode* root) {
        string s;
        ser(root,s);
        return s;
        
    }

    
    TreeNode* deserialize(string data) {
        stringstream ss(data);
         return des(ss);
        
    }
    private:
    
        void ser(TreeNode*node,string&s)
        {
            if(!node){s+="N,";return;}
            s+=to_string(node->val)+",";
            ser(node->left,s);
            ser(node->right,s);
        }
        TreeNode*des(stringstream&ss)
        {
            string tok;
            getline(ss,tok,',');
            if(tok=="N")return nullptr;
            TreeNode*node=new TreeNode(stoi(tok));
            node->left=des(ss);
            node->right=des(ss);
            return node;
        }
    
};

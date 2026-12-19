/**
 * Definition for a binary tree node.
 * public class TreeNode {
 *     int val;
 *     TreeNode left;
 *     TreeNode right;
 *     TreeNode() {}
 *     TreeNode(int val) { this.val = val; }
 *     TreeNode(int val, TreeNode left, TreeNode right) {
 *         this.val = val;
 *         this.left = left;
 *         this.right = right;
 *     }
 * }
 */
class Solution {
    public TreeNode bstFromPreorder(int[] preorder) {
        //make  1st element of array as root
		TreeNode root = new TreeNode(preorder[0]);
        
        
        for(int i = 1 ; i < preorder.length ; i++){
		//create tree node 
            TreeNode q = new TreeNode(preorder[i]);
            //take root's reference for comparison
			TreeNode p = root;
            while(true){
                
				if(q.val <= p.val){
                    //insert to the left if root's left sub tree is null
                    if(p.left == null){
                        p.left = q;
                        break;
                    } 
                    else
					//update root's reference untill null is encountered
                    p = p.left;
                }
                else{
                    //insert to the right if right is null
                    if(p.right == null) {
                        p.right = q;
                        break;
                    }
                    else
					//update root's reference untill null is encountered
                    p = p.right;
                }
            }
            
            
        }
        
        return root;
        
    }
}
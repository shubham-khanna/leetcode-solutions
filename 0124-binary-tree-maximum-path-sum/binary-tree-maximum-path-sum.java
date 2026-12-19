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
    private int maxi;
    public int maxPathUtil(TreeNode root)
    {
        if(root==null) return 0;
        int lps = Math.max(0,maxPathUtil(root.left));
        int rps = Math.max(0,maxPathUtil(root.right));

        maxi = Math.max(maxi, root.val + lps + rps);
        return root.val + Math.max(lps,rps);
    }
    public int maxPathSum(TreeNode root) {
        maxi = Integer.MIN_VALUE;
        maxPathUtil(root);
        return maxi;

    }
}
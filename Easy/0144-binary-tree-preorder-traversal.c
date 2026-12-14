/* 144. Binary Tree Preorder Traversal
 * Approach: Recursive preorder traversal
 */

#include <stdlib.h>

/* LeetCode supplies struct TreeNode. For standalone compilation: */
#ifdef LOCAL_BUILD
struct TreeNode {
    int val;
    struct TreeNode* left;
    struct TreeNode* right;
};
#endif

static int countNodes(struct TreeNode* node) {
    if (node == NULL) {
        return 0;
    }
    return 1 + countNodes(node->left) + countNodes(node->right);
}

static void collectPreorder(struct TreeNode* node, int* result, int* index) {
    if (node == NULL) {
        return;
    }
    result[(*index)++] = node->val;
    collectPreorder(node->left, result, index);
    collectPreorder(node->right, result, index);
}

int* preorderTraversal(struct TreeNode* root, int* returnSize) {
    *returnSize = countNodes(root);
    if (*returnSize == 0) {
        return NULL;
    }
    int* result = malloc((size_t)*returnSize * sizeof *result);
    int index = 0;
    collectPreorder(root, result, &index);
    return result;
}

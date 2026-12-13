#include "binary_trees.h"

/**
 * perfect_height - Checks subtree height and perfection
 * @tree: Pointer to the root node
 * Return: Height in nodes, or -1 if not perfect
 */
static int perfect_height(const binary_tree_t *tree)
{
	int left, right;

	if (tree == NULL)
		return (0);

	left = perfect_height(tree->left);
	right = perfect_height(tree->right);

	if (left < 0 || right < 0 || left != right)
		return (-1);

	return (left + 1);
}

/**
 * binary_tree_is_perfect - Checks if a binary tree is perfect
 * @tree: Pointer to the root node
 * Return: 1 if perfect, otherwise 0
 */
int binary_tree_is_perfect(const binary_tree_t *tree)
{
	if (tree == NULL)
		return (0);

	return (perfect_height(tree) > 0);
}

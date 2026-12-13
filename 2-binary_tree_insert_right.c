#include "binary_trees.h"

/**
 * binary_tree_insert_right - Inserts a right child
 * @parent: Pointer to the parent node
 * @value: Value of the new node
 *
 * Return: Pointer to the new node or NULL
 */
binary_tree_t *binary_tree_insert_right(binary_tree_t *parent, int value)
{
	binary_tree_t *node;

	if (parent == NULL)
		return (NULL);

	node = binary_tree_node(parent, value);
	if (node == NULL)
		return (NULL);

	if (parent->right != NULL)
	{
		node->right = parent->right;
		parent->right->parent = node;
	}

	parent->right = node;

	return (node);
}


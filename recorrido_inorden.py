"""Tree: Inorder Traversal (HackerRank).

Ejecutar el ejemplo con Python 3: python3 recorrido_inorden.py
"""


def inOrder(root):
    if root is None:
        return
    inOrder(root.left)
    print(root.info, end=" ")
    inOrder(root.right)


# HackerRank proporciona esta clase. Aquí sirve para ejecutar el ejemplo local.
class Node:
    def __init__(self, info, left=None, right=None):
        self.info = info
        self.left = left
        self.right = right


if __name__ == "__main__":
    nodo_3 = Node(3, right=Node(4))
    nodo_5 = Node(5, left=nodo_3, right=Node(6))
    raiz = Node(1, right=Node(2, right=nodo_5))

    inOrder(raiz)
    print()

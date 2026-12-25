IMIN = -2147483648
IMAX = 2147483647

class Node:
    def __init__(self, val):
        self.left = None
        self.right = None
        self.data = val

def largestBst(root):
    if root is None:
        return IMAX, IMIN, 0
    if root.left is None and root.right is None:
        return root.data, root.data, 1
    
    left = largestBst(root.left)
    right = largestBst(root.right)

    ans = [0, 0, 0]
    
    if left[1] < root.data and right[0] > root.data:
        ans[0] = min(left[0], right[0], root.data)
        ans[1] = max(right[1], left[1], root.data)
        ans[2] = 1 + left[2] + right[2]
        return ans

    ans[0] = IMIN
    ans[1] = IMAX
    ans[2] = max(left[2], right[2])
    return ans

def largestBstUtil(root):
    return largestBst(root)[2]

def build_tree(level_order):
    if not level_order or level_order[0] == -1:
        return None
    
    root = Node(level_order[0])
    queue = [root]
    i = 1
    while i < len(level_order):
        current = queue.pop(0)
        if level_order[i] != -1:
            current.left = Node(level_order[i])
            queue.append(current.left)
        i += 1
        if i < len(level_order) and level_order[i] != -1:
            current.right = Node(level_order[i])
            queue.append(current.right)
        i += 1
    return root

if __name__ == '__main__':
    data = list(map(int, input().split()))
    
    if len(data) <= 1:
        print(-1)
    else:
        height = data[0]
        level_order = data[1:]
        
        root = build_tree(level_order)
        if root is None:
            print(-1)
        else:
            result = largestBstUtil(root)
            print(result)

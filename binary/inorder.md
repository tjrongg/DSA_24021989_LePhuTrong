inorder(root)
if root=null 
return null
end if
inorder(root.left)
print(root)
inorder(root.right)

```pascal
search(root,x)
if root = null or root.data=x then
return root
end if

if root.data<x then
return search(root.right,x)
else if root.data>x then
return search(root.left,x)
end if





```

```pascal
postord(root)
if root=null then
return null
end if

postord(root.left)
postord(root.right)
print(root.data)

```

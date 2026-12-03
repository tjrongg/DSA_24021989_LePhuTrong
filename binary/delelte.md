DELETE(root, x)
    IF root = NULL THEN
        RETURN NULL
    END IF

    IF x < root.data THEN
        root.left = DELETE(root.left, x)

    ELSE IF x > root.data THEN
        root.right = DELETE(root.right, x)

    ELSE
        // Trường hợp 1: Không có con
        IF root.left = NULL AND root.right = NULL THEN
            DELETE_NODE(root)
            RETURN NULL

        // Trường hợp 2: Chỉ có một con
        ELSE IF root.left = NULL THEN
            temp = root.right
            DELETE_NODE(root)
            RETURN temp

        ELSE IF root.right = NULL THEN
            temp = root.left
            DELETE_NODE(root)
            RETURN temp

        // Trường hợp 3: Có hai con
        ELSE
            temp = FIND_MIN(root.right)
            root.data = temp.data
            root.right = DELETE(root.right, temp.data)
        END IF
    END IF

    RETURN root

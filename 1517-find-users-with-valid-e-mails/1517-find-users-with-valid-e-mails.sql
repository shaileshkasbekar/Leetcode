SELECT user_id, name, mail
FROM Users
WHERE CASE
    WHEN BINARY mail LIKE '%@leetcode.com'
    AND LEFT(mail, 1) REGEXP '^[a-zA-Z]$'
    AND SUBSTRING_INDEX(mail, '@', 1)
        NOT REGEXP '[^a-zA-Z0-9_.-]'
    AND LENGTH(mail) - LENGTH(REPLACE(mail, '@', '')) = 1
    THEN 1
    ELSE 0
END = 1;
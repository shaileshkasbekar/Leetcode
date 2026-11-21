SELECT DISTINCT num AS ConsecutiveNums
FROM (
    SELECT
        num,
        LEAD(num, 1) OVER (ORDER BY id) AS next_no,
        LEAD(num, 2) OVER (ORDER BY id) AS second_next_no
    FROM Logs
) AS temp
WHERE num = next_no
AND num = second_next_no;
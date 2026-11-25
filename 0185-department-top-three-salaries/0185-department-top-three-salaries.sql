SELECT Department, Employee, Salary
FROM (
    SELECT
        D.name AS Department,
        E.name AS Employee,
        E.salary AS Salary,
        DENSE_RANK() OVER (
            PARTITION BY D.name
            ORDER BY E.salary DESC
        ) AS rnk
    FROM Employee E
    INNER JOIN Department D
        ON E.departmentId = D.id
) AS temp
WHERE rnk <= 3;
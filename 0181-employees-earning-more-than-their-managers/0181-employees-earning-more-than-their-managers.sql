SELECT E.name as Employee
FROM Employee E
JOIN Employee M
ON E.managerid = M.Id
WHERE E.salary >= M.salary;
SELECT
    e.employee_id,
    e.name,
    COUNT(*) AS reports_count,
    ROUND(AVG(g.age)) AS average_age
FROM Employees e
JOIN Employees g
    ON e.employee_id = g.reports_to
GROUP BY e.employee_id, e.name
HAVING COUNT(*) >= 1 order by employee_id asc;
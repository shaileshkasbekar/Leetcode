SELECT name, bonus
FROM employee
LEFT JOIN bonus
ON employee.empId = bonus.empId
WHERE bonus < 1000 OR bonus IS NULL;
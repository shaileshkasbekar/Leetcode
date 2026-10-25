# Write your MySQL query statement below
select name,unique_id from employees left join employeeuni on  employeeuni.id=employees.id;
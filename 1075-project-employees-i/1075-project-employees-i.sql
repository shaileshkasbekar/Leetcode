# Write your MySQL query statement below
Select project.project_id,ROUND(AVG(experience_years), 2) as average_years from project inner join 
employee on project.employee_id=employee.employee_id group by Project.project_id;
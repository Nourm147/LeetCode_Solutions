-- Write your PostgreSQL query statement below
select Department, e.name as Employee, maxSalary as Salary
from Employee e join (
    select d.id as DeptId, d.name as Department, max(e.salary) as maxSalary
    from Employee e join Department d
    on e.departmentId = d.id
    group by d.id, d.name
) as sub
on maxSalary = salary and DeptId = e.departmentId;
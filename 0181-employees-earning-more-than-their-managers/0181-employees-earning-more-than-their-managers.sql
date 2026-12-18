# Write your MySQL query statement below
select name as Employee from Employee e where e.salary>(select salary from employee e1 where e1.id=e.managerId);

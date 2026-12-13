-- Write your PostgreSQL query statement below
select distinct e1.email as Email
from Person e1 join Person e2
on e1.email = e2.email and e1.id != e2.id;
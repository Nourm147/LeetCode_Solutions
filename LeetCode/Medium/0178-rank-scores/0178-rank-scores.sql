-- Write your PostgreSQL query statement below
select score, rank
from(
    select id, score, dense_rank() over(order by score desc) as rank
    from Scores
) as sub
order by score desc;
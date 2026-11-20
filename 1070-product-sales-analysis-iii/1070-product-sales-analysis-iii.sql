# Write your MySQL query statement below
select s.product_id,s.year as first_year,s.quantity,s.price from (select *,Rank() over(partition by product_id order by year asc) as rn
from Sales ) as s where s.rn=1;
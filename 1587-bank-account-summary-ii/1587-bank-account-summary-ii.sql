# Write your MySQL query statement below
select name,sum(amount) as balance from Users U inner join Transactions T on U.account=T.account group by 
name having balance>10000;
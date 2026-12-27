# Write your MySQL query statement below

with base as(select requester_id id from requestaccepted
union all 
select accepter_id id from requestaccepted)

select id, count(*) num from base group by 1 order by 2 desc limit 1
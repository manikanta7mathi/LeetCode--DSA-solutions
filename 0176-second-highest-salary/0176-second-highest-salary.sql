# Write your MySQL query statement below
select max(salary) as SecondHighestSalary from employee 
where salary <>(select max(salary) from employee);

# <> means not equals to
# so the above command represents: select the highest salary which is not
# eual to highest one --- which means second highest
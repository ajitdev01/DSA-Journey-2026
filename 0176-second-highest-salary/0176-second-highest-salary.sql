# Write your MySQL query statement below


-- WITH cte AS (
--     SELECT
--         salary,
--         DENSE_RANK() OVER (ORDER BY salary DESC) AS rnk
--     FROM Employee
-- )
-- SELECT (
--     SELECT DISTINCT salary
--     FROM cte
--     WHERE rnk = 2
-- ) AS SecondHighestSalary;





SELECT MAX(salary) AS SecondHighestSalary
FROM Employee
WHERE salary < (
    SELECT MAX(salary)
    FROM Employee
);

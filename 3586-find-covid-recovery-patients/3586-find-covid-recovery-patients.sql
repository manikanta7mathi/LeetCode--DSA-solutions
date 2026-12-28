# Write your MySQL query statement below

WITH first_positive AS (
    SELECT patient_id, MIN(test_date) AS positive_date
    FROM covid_tests
    WHERE result = 'Positive'
    GROUP BY patient_id
),

first_negative AS (
    SELECT
        f.patient_id,
        f.positive_date,
        MIN(t.test_date) AS negative_date
    FROM first_positive f
    JOIN covid_tests t
        ON t.patient_id = f.patient_id
       AND t.result = 'Negative'
       AND t.test_date > f.positive_date
    GROUP BY f.patient_id, f.positive_date
)

SELECT
    p.patient_id,
    p.patient_name,
    p.age,
    DATEDIFF(n.negative_date, n.positive_date) AS recovery_time

FROM first_negative n

JOIN patients p ON p.patient_id = n.patient_id
ORDER BY recovery_time ASC, p.patient_name ASC;
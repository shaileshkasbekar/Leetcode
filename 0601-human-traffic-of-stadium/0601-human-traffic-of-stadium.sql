SELECT id,visit_date,people
FROM (
    SELECT *,
           LAG(id, 2) OVER(ORDER BY id) AS p2,
           LAG(id, 1) OVER(ORDER BY id) AS p1,
           LEAD(id, 1) OVER(ORDER BY id) AS n1,
           LEAD(id, 2) OVER(ORDER BY id) AS n2,
           LAG(people, 2) OVER(ORDER BY id) AS pp2,
           LAG(people, 1) OVER(ORDER BY id) AS pp1,
           LEAD(people, 1) OVER(ORDER BY id) AS np1,
           LEAD(people, 2) OVER(ORDER BY id) AS np2
    FROM Stadium
) t
WHERE people >= 100
AND (
    (p2 = id-2 AND p1 = id-1 AND pp2 >= 100 AND pp1 >= 100)
    OR
    (p1 = id-1 AND n1 = id+1 AND pp1 >= 100 AND np1 >= 100)
    OR
    (n1 = id+1 AND n2 = id+2 AND np1 >= 100 AND np2 >= 100)
)
ORDER BY visit_date;
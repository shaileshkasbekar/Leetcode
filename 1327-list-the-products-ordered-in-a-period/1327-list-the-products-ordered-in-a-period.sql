SELECT
    product_name,
    SUM(Orders.unit) AS unit
FROM Products
inner join Orders
    ON Products.product_id = Orders.product_id
WHERE order_date BETWEEN '2020-02-01' AND '2020-02-29'
GROUP BY Orders.product_id
HAVING SUM(unit) >= 100;
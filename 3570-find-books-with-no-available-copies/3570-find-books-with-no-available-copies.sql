SELECT 
    L.book_id,
    L.title,
    L.author,
    L.genre,
    L.publication_year,
    COUNT(B.borrower_name) AS current_borrowers
FROM library_books L
LEFT JOIN borrowing_records B
    ON L.book_id = B.book_id
    AND B.return_date IS NULL
GROUP BY 
    L.book_id,
    L.title,
    L.author,
    L.genre,
    L.publication_year,
    L.total_copies
HAVING L.total_copies-COUNT(B.borrower_name)=0 ORDER BY current_borrowers DESC, L.title ASC;
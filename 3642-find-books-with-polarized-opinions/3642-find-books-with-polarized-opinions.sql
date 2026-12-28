SELECT
    r.book_id,
    title,
    author,
    genre,
    pages,
    MAX(session_rating) - MIN(session_rating) AS rating_spread,
    ROUND(
        COUNT(IF(session_rating != 3, 1, NULL)) / COUNT(*),
        2
    ) AS polarization_score
FROM reading_sessions r
JOIN books b
    ON r.book_id = b.book_id
GROUP BY
    r.book_id
HAVING
    MIN(session_rating) <= 2
    AND MAX(session_rating) >= 4
    AND COUNT(DISTINCT session_id) >= 5
    AND polarization_score >= 0.6
ORDER BY
    polarization_score DESC,
    title DESC;
SELECT DISTINCT p2.name
FROM people AS p2
JOIN stars AS s2 ON p2.id = s2.person_id
WHERE s2.movie_id IN (
    SELECT stars.movie_id
    FROM people
    JOIN stars ON people.id = stars.person_id
    WHERE people.name = 'Kevin Bacon' AND people.birth = 1958
)
AND p2.name != 'Kevin Bacon';

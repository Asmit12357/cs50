
SELECT * FROM crime_scene_reports
WHERE year = 2024
  AND month = 7
  AND day = 28
  AND hour = 10
  AND minute = 15
  AND street = 'Humphrey Street';

SELECT * FROM interviews
WHERE year = 2024
  AND month = 7
  AND day = 28
  AND transcript LIKE '%bakery%'
  AND transcript LIKE '%ATM%';

SELECT * FROM flights
WHERE year = 2024
  AND month = 7
  AND day = 29
ORDER BY hour ASC, minute ASC
LIMIT 1;

-- List passengers on the earliest flight
SELECT p.name
FROM passengers pa
JOIN people p ON pa.passport_number = p.passport_number
WHERE pa.flight_id = (
    SELECT id
    FROM flights
    WHERE year = 2024
      AND month = 7
      AND day = 29
    ORDER BY hour ASC, minute ASC
    LIMIT 1
);


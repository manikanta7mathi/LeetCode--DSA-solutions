WITH RECURSIVE conversion AS (
    SELECT
        content_id,
        content_text,
        0 AS pos,
        CAST('' AS CHAR(10000)) AS converted_text,
        0 AS word_mode
    FROM user_content

    UNION ALL

    SELECT
        content_id,
        content_text,
        pos + 1,

        CONCAT(
            converted_text,
            CASE
                WHEN NOT REGEXP_LIKE(
                    SUBSTRING(content_text, pos + 1, 1),
                    '^[A-Za-z]$',
                    'c'
                )
                THEN SUBSTRING(content_text, pos + 1, 1)

                WHEN pos = 0
                     OR SUBSTRING(content_text, pos, 1) = ' '
                THEN UPPER(SUBSTRING(content_text, pos + 1, 1))

                WHEN word_mode = 0
                THEN SUBSTRING(content_text, pos + 1, 1)

                WHEN word_mode = 2
                     AND SUBSTRING(content_text, pos, 1) = '-'
                THEN UPPER(SUBSTRING(content_text, pos + 1, 1))

                ELSE LOWER(SUBSTRING(content_text, pos + 1, 1))
            END
        ),

        CASE
            WHEN SUBSTRING(content_text, pos + 1, 1) = ' '
            THEN 0

            WHEN pos = 0 OR SUBSTRING(content_text, pos, 1) = ' '
            THEN
                CASE
                    WHEN NOT REGEXP_LIKE(
                        SUBSTRING(content_text, pos + 1, 1),
                        '^[A-Za-z]$',
                        'c'
                    )
                    THEN 0

                    WHEN REGEXP_LIKE(
                        SUBSTRING_INDEX(
                            SUBSTRING(content_text, pos + 1),
                            ' ',
                            1
                        ),
                        '^[A-Za-z]+(-[A-Za-z]+)+$',
                        'c'
                    )
                    THEN 2

                    ELSE 1
                END

            ELSE word_mode
        END
    FROM conversion
    WHERE pos < CHAR_LENGTH(content_text)
)

SELECT
    content_id,
    content_text AS original_text,
    converted_text
FROM conversion
WHERE pos = CHAR_LENGTH(content_text)
ORDER BY content_id;
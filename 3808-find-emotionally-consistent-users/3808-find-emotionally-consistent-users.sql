with reaction_counts as (
    select
        user_id,
        reaction,
        COUNT(*) as reaction_count
    from reactions
    group by user_id, reaction
),
user_totals as (
    select
        user_id,
        sum(reaction_count) as total_reactions
    from reaction_counts
    group by user_id
    having SUM(reaction_count) >= 5
)
select
    r.user_id,
    r.reaction as dominant_reaction,
    ROUND(r.reaction_count / u.total_reactions, 2) as reaction_ratio
from reaction_counts r
join user_totals u
    on r.user_id = u.user_id
where r.reaction_count / u.total_reactions >= 0.60
order by reaction_ratio desc, r.user_id asc;
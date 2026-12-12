# Architecture

The application is a small C++17 console program organized into a core library and an executable.

- `SkillList` stores candidate skills in a singly linked list and implements deep-copy and move operations.
- `ScoringEngine` compares candidate skills with the required-skill list and calculates a weighted score.
- `CandidateQueue` is a fixed-capacity circular queue used to process candidates in FIFO order.
- `HistoryStack` stores candidate snapshots for a basic LIFO undo/history operation.
- `sorting` ranks candidates by score using bubble sort.
- `searching` finds a candidate by name using case-insensitive linear search.
- `ReportGenerator` writes a plain-text screening report.

The current executable uses three clearly identified sample candidates. The CSV file is sample reference data; CSV import and interactive resume/PDF parsing are not implemented in this version.

## Scoring

Default weights are 70% skill match and 30% experience. Skill match is the percentage of required skills present. Experience reaches its maximum contribution at the configured minimum experience (one year by default). Scores at or above 75 are `SHORTLISTED`; scores at or above 50 are `MAYBE`; lower scores are `REJECTED`.

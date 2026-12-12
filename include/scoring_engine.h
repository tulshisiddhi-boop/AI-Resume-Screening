#pragma once
#include "candidate.h"
#include <string>
#include <vector>

struct ScoringConfig {
    double skillWeight = 0.70;
    double experienceWeight = 0.30;
    int minimumExperienceYears = 1;
    double shortlistThreshold = 75.0;
    double maybeThreshold = 50.0;
};
struct ScoreResult { double score; std::vector<std::string> matchedSkills; std::vector<std::string> missingSkills; std::string decision; };
ScoreResult evaluateCandidate(const Candidate& candidate, const std::vector<std::string>& requiredSkills, const ScoringConfig& config = {});

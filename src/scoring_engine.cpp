#include "scoring_engine.h"
#include <algorithm>
#include <stdexcept>
ScoreResult evaluateCandidate(const Candidate& c, const std::vector<std::string>& required, const ScoringConfig& cfg) {
    if (required.empty()) throw std::invalid_argument("At least one required skill is needed.");
    if (cfg.skillWeight < 0 || cfg.experienceWeight < 0 || cfg.skillWeight + cfg.experienceWeight <= 0) throw std::invalid_argument("Scoring weights must be non-negative and have a positive sum.");
    ScoreResult r{0.0, {}, {}, "REJECTED"};
    for (const auto& skill : required) (c.skills.contains(skill) ? r.matchedSkills : r.missingSkills).push_back(skill);
    const double skillPart = 100.0 * r.matchedSkills.size() / required.size();
    const double experiencePart = cfg.minimumExperienceYears <= 0 ? 100.0 : std::min(100.0, 100.0 * std::max(0, c.experienceYears) / cfg.minimumExperienceYears);
    const double totalWeight = cfg.skillWeight + cfg.experienceWeight;
    r.score = (skillPart * cfg.skillWeight + experiencePart * cfg.experienceWeight) / totalWeight;
    if (r.score >= cfg.shortlistThreshold) r.decision = "SHORTLISTED";
    else if (r.score >= cfg.maybeThreshold) r.decision = "MAYBE";
    return r;
}

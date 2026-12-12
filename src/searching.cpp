#include "searching.h"
#include <algorithm>
#include <cctype>
namespace { std::string lower(std::string s) { std::transform(s.begin(), s.end(), s.begin(), [](unsigned char c){ return static_cast<char>(std::tolower(c)); }); return s; } }
int findCandidateByName(const std::vector<Candidate>& candidates, const std::string& name) { const auto key = lower(name); for (std::size_t i = 0; i < candidates.size(); ++i) if (lower(candidates[i].name) == key) return static_cast<int>(i); return -1; }

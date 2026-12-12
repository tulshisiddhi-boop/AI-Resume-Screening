#include "sorting.h"
void sortCandidatesByScore(std::vector<Candidate>& a) { for (std::size_t i = 0; i < a.size(); ++i) { bool swapped = false; for (std::size_t j = 0; j + 1 < a.size() - i; ++j) if (a[j].score < a[j + 1].score) { Candidate t = a[j]; a[j] = a[j + 1]; a[j + 1] = t; swapped = true; } if (!swapped) break; } }

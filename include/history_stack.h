#pragma once
#include "candidate.h"
#include <cstddef>
#include <vector>

class HistoryStack {
    std::vector<Candidate> entries_;
    std::size_t capacity_;
public:
    explicit HistoryStack(std::size_t capacity = 50) : capacity_(capacity) {}
    bool push(const Candidate& candidate);
    bool undo(Candidate& candidate);
    bool empty() const noexcept { return entries_.empty(); }
};

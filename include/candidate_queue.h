#pragma once
#include "candidate.h"
#include <cstddef>
#include <vector>

class CandidateQueue {
    std::vector<Candidate> items_;
    std::size_t front_ = 0, rear_ = 0, count_ = 0;
public:
    explicit CandidateQueue(std::size_t capacity = 10);
    bool enqueue(const Candidate& candidate);
    bool dequeue(Candidate& candidate);
    bool empty() const noexcept { return count_ == 0; }
    bool full() const noexcept { return count_ == items_.size(); }
    std::size_t size() const noexcept { return count_; }
};

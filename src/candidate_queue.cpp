#include "candidate_queue.h"
#include <stdexcept>
CandidateQueue::CandidateQueue(std::size_t capacity) : items_(capacity) { if (capacity == 0) throw std::invalid_argument("Queue capacity must be greater than zero."); }
bool CandidateQueue::enqueue(const Candidate& c) { if (full()) return false; items_[rear_] = c; rear_ = (rear_ + 1) % items_.size(); ++count_; return true; }
bool CandidateQueue::dequeue(Candidate& c) { if (empty()) return false; c = items_[front_]; front_ = (front_ + 1) % items_.size(); --count_; return true; }

#ifndef SUPER_MEMO_2_HPP_
#define SUPER_MEMO_2_HPP_

#include <cmath>

namespace sm2 {

struct ReviewState {
    double easiness;
    int interval;
    int repetitions;
};

inline auto review(ReviewState state, int quality) -> ReviewState {

    double nextEasiness;
    int nextInterval;
    int nextRepetitions;

    if (quality >= 3) {
        if (state.repetitions == 0) {
            nextInterval = 1;
        } else if (state.repetitions == 1) {
            nextInterval = 6;
        } else {
            nextInterval = static_cast<int>(
                std::round(state.easiness * state.interval)
            );
        }
        nextRepetitions = state.repetitions + 1;
    } else {
        nextInterval = 1;
        nextRepetitions = 0;
    }

    nextEasiness =
        state.easiness - 0.8 + 0.28 * quality - 0.02 * quality * quality;

    if (nextEasiness < 1.3) {
        nextEasiness = 1.3;
    }

    return {
        nextEasiness,
        nextInterval,
        nextRepetitions
    };
}

} // namespace sm2

#endif // SUPER_MEMO_2_HPP_

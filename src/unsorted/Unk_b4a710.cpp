// Scope: common
//
// A random number generator (vtable 0x71023cfdb8) with 128 bits of state,
// seeded with the time when it's made: the second word stays the constant it
// starts with.
#include <nn/time.h>
#include <types.h>

// vtable 0x71023cfdb8.
class Unk_23cfdb8 {
public:
    Unk_23cfdb8();
    virtual ~Unk_23cfdb8();

    void Unk_b4a710_Seed(u64 seed) {
        field_8[0] = seed;
        field_8[1] = 0x82a2b175229d6a5b;
    }

    u64 field_8[2] = {0x0f4b17a579f18960, 0x82a2b175229d6a5b};
};

// 0x7100b4a710
Unk_23cfdb8::Unk_23cfdb8() {
    nn::time::SteadyClockTimePoint now;
    nn::time::StandardSteadyClock::GetCurrentTimePoint(&now);
    Unk_b4a710_Seed(now.field_0);
}

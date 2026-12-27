// Scope: common
// Whether one of a view's animations is still going (Unk_242be70's vf17, src/unsorted/
// Unk_12adc20.cpp, asks the same of another view). Placeholder names: rename once the class is
// known.
#include <types.h>

bool Unk_14ab2b0(u64 parts, u64 key);

struct Unk_eb6530_Self {
    // True without parts.
    bool Unk_IsDone(u64 key) {
        if (field_2b0 == nullptr)
            return true;
        return Unk_14ab2b0(reinterpret_cast<u64>(field_2b0), reinterpret_cast<u64>(&key));
    }

    u8 _0[0x2b0];
    void* field_2b0;
};
PKMN_OFFSET_ASSERT(Unk_eb6530_Self, field_2b0, 0x2b0);

// anime_in, anime_out, anime_f_in, anime_f_out
// NON_MATCHING: without parts the original reads the pointer again for the third animation, ours
// goes straight to the end
// 0x7100eb6530
bool Unk_eb6530(void* a0) {
    Unk_eb6530_Self* self = static_cast<Unk_eb6530_Self*>(a0);
    if (!self->Unk_IsDone(0x08e89686f5660e8f) || !self->Unk_IsDone(0xbf2bb2531b7cde14) ||
        !self->Unk_IsDone(0xd5a646e9eb5de80c) || !self->Unk_IsDone(0x31b5f77ad1a1d139))
        return true;
    return false;
}

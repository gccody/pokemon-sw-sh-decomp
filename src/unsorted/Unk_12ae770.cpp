// Scope: common
// Whether a view's animations are all done, by the hashes of their names (Unk_242be70's vf17,
// src/unsorted/Unk_12adc20.cpp, is another view's). Placeholder names: rename once the class is
// known.
#include <types.h>

bool Unk_14ab2b0(u64 parts, u64 key);

struct Unk_12ae770_Self {
    // True without parts.
    bool Unk_IsDone(u64 key) {
        if (field_2b0 == nullptr)
            return true;
        return Unk_14ab2b0(reinterpret_cast<u64>(field_2b0), reinterpret_cast<u64>(&key));
    }

    u8 _0[0x2b0];
    void* field_2b0;
};
PKMN_OFFSET_ASSERT(Unk_12ae770_Self, field_2b0, 0x2b0);

// 0x71012ae770
bool Unk_12ae770(void* a0) {
    Unk_12ae770_Self* self = static_cast<Unk_12ae770_Self*>(a0);
    return self->Unk_IsDone(0xf81e7bf3cb040083) && self->Unk_IsDone(0xf81e7cf3cb040236) &&
           self->Unk_IsDone(0xf81e7df3cb0403e9) && self->Unk_IsDone(0x58380bef0218fb26) &&
           self->Unk_IsDone(0x58380aef0218f973);
}

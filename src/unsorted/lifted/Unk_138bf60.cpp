// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <nn/time.h>
#include <types.h>

struct Unk_15b7d30;
template <u32 Shift, u32 Mask>
inline u8 Unk_Flag(u32 word) {
    return word >> Shift & Mask;
}
struct Unk_138bf60_Self {
    u64 _0[0x2b6];
    u64 field_15b0;
    u8 field_15b8;
    u8 field_15b9;
};
PKMN_OFFSET_ASSERT(Unk_138bf60_Self, field_15b0, 0x15b0);
PKMN_OFFSET_ASSERT(Unk_138bf60_Self, field_15b8, 0x15b8);
PKMN_OFFSET_ASSERT(Unk_138bf60_Self, field_15b9, 0x15b9);
struct Unk_138bf60_S0 {
    u64 _0[0x1];
};
void Unk_15b7b30(void*, void*);
u64 Unk_15b7d30_get(const Unk_15b7d30*);

// 0x710138bf60
bool Unk_138bf60(void* a0) {
    Unk_138bf60_Self* self = static_cast<Unk_138bf60_Self*>(a0);
    nn::time::PosixTime l0;
    if (!nn::time::StandardNetworkSystemClock::GetCurrentTime(&l0).IsSuccess()) {
        u32 v0 = self->field_15b8 != 0;
        return v0 != 0;
    }
    Unk_138bf60_S0 l1;
    Unk_15b7b30(&l1, &l0);
    u64 r0 = Unk_15b7d30_get(reinterpret_cast<const Unk_15b7d30*>(&l1));
    u8 v1 = self->field_15b9;
    u32 v2;
    if (v1 > 9) {
        v2 = v1;
    } else {
        s32 v3 = v1 + 1;
        self->field_15b9 = v3;
        v2 = v3;
    }
    self->field_15b8 = Unk_Flag<0, 0xff>(v2) > 9;
    self->field_15b0 = r0;
    return Unk_Flag<0, 0xff>(v2) > 9;
}

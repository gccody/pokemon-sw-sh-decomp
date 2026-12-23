// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_11cc3b0_Self_cc {
    f32 field_0;
    f32 field_4;
    f32 field_8;
};
PKMN_OFFSET_ASSERT(Unk_11cc3b0_Self_cc, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_11cc3b0_Self_cc, field_4, 0x4);
PKMN_OFFSET_ASSERT(Unk_11cc3b0_Self_cc, field_8, 0x8);
struct Unk_11cc3b0_Self {
    u32 _0[0x33];
    u8 field_cc[0x8];
};
PKMN_OFFSET_ASSERT(Unk_11cc3b0_Self, field_cc, 0xcc);
extern u8 Unk_1f2f0ec __attribute__((visibility("hidden")));
extern u8 Unk_1f2f0e8 __attribute__((visibility("hidden")));
extern u8 Unk_1f2f0f0 __attribute__((visibility("hidden")));
extern u8 Unk_1f2f0f4 __attribute__((visibility("hidden")));
extern u8 Unk_1f2f0f8 __attribute__((visibility("hidden")));
extern u8 Unk_1f2f0fc __attribute__((visibility("hidden")));

// 0x71011cc3b0
u64 Unk_11cc3b0(void* a0) {
    Unk_11cc3b0_Self* self = static_cast<Unk_11cc3b0_Self*>(a0);
    Unk_11cc3b0_Self_cc* p0 = reinterpret_cast<Unk_11cc3b0_Self_cc*>(self->field_cc);
    s32 v0 = 0;
    do {
        s32 v1 = static_cast<s32>(
            static_cast<f32>(static_cast<s32>(
                static_cast<f32>(static_cast<s32>(p0->field_0 + static_cast<f32>(v0))) +
                p0->field_4)) +
            p0->field_8);
        f32 v2 = p0->field_0;
        f32 v3 = p0->field_8;
        p0 = p0 + 1;
        v0 = v1;
    } while (p0 != reinterpret_cast<Unk_11cc3b0_Self_cc*>(reinterpret_cast<u8*>(self) + 0x2ac));
    f32 v4 = static_cast<f32>(v0) / 1.2e+02f;
    u64 v5;
    if (!(v4 <= 3.0f)) {
        if (v4 <= 6.0f) {
            return reinterpret_cast<u64>(&Unk_1f2f0ec) - reinterpret_cast<u64>(&Unk_1f2f0e8) >> 2;
        }
        if (v4 <= 8.0f) {
            return reinterpret_cast<u64>(&Unk_1f2f0f0) - reinterpret_cast<u64>(&Unk_1f2f0e8) >> 2;
        }
        if (v4 <= 11.0f) {
            return reinterpret_cast<u64>(&Unk_1f2f0f4) - reinterpret_cast<u64>(&Unk_1f2f0e8) >> 2;
        }
        if (v4 <= 28.0f) {
            return reinterpret_cast<u64>(&Unk_1f2f0f8) - reinterpret_cast<u64>(&Unk_1f2f0e8) >> 2;
        }
        v5 = reinterpret_cast<u64>(&Unk_1f2f0fc);
    } else {
        v5 = reinterpret_cast<u64>(&Unk_1f2f0e8);
    }
    return v5 - reinterpret_cast<u64>(&Unk_1f2f0e8) >> 2;
}

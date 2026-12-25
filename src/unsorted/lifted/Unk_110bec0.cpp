// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_763020;
struct Unk_ead0f0_Random;
template <u32 Shift, u32 Mask>
inline u8 Unk_Flag(u32 word) {
    return word >> Shift & Mask;
}
template <typename T>
inline T Unk_Get(const T& member) {
    return member;
}
struct Unk_110bec0_Self {
    u64 _0[0xb];
    void* field_58;
};
PKMN_OFFSET_ASSERT(Unk_110bec0_Self, field_58, 0x58);
struct Unk_24ba5a8_Data_0 {
    u64 _0[0x13];
    void* field_98;
};
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0, field_98, 0x98);
u8 Unk_763020_call(const Unk_763020*);
f32 Unk_ead150(Unk_ead0f0_Random*, f32);
extern Unk_24ba5a8_Data_0* Unk_24ba5a8;

// 0x710110bec0
u64 Unk_110bec0(void* a0) {
    Unk_110bec0_Self* self = static_cast<Unk_110bec0_Self*>(a0);
    u8 r0 = Unk_763020_call(static_cast<const Unk_763020*>(self->field_58));
    if (!r0 && Unk_ead150(static_cast<Unk_ead0f0_Random*>(Unk_24ba5a8->field_98), 1.0f) < 0.05f) {
        return 7;
    }
    u32 v0 = Unk_763020_call(static_cast<const Unk_763020*>(self->field_58));
    if (v0 <= 0x31) {
        if (Unk_ead150(static_cast<Unk_ead0f0_Random*>(Unk_24ba5a8->field_98), 1.0f) < 0.025f) {
            return 7;
        }
    }
    u32 v1 = Unk_763020_call(static_cast<const Unk_763020*>(self->field_58));
    if (v1 <= 0x95) {
        if (Unk_ead150(static_cast<Unk_ead0f0_Random*>(Unk_24ba5a8->field_98), 1.0f) < 0.01f) {
            return 7;
        }
    }
    if (!(Unk_Flag<0, 0xff>(
              Unk_763020_call(static_cast<const Unk_763020*>(Unk_Get(self->field_58)))) <= 0xf9)) {
        if (Unk_ead150(static_cast<Unk_ead0f0_Random*>(Unk_24ba5a8->field_98), 1.0f) < 0.075f) {
            return 7;
        }
    }
    return 5;
}

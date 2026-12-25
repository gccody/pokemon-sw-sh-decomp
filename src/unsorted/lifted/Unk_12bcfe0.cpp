// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_23f4760;
struct Unk_e83430;
template <u32 N>
struct Unk_Stride {
    u8 _0[N];
};
struct Unk_12bcfe0_Self_5d0 {
    u64 _0[0x2];
    u32 field_10;
};
PKMN_OFFSET_ASSERT(Unk_12bcfe0_Self_5d0, field_10, 0x10);
struct Unk_12bcfe0_Self {
    u64 _0[0x20];
    u8 field_100[0x4d0];
    Unk_12bcfe0_Self_5d0* field_5d0;
};
PKMN_OFFSET_ASSERT(Unk_12bcfe0_Self, field_100, 0x100);
PKMN_OFFSET_ASSERT(Unk_12bcfe0_Self, field_5d0, 0x5d0);
void Unk_e83430_call(const Unk_e83430*, void*);
void Unk_e83930(Unk_23f4760*, const u64&, f32);
f32 Unk_e83a20(void*, void*);
extern u8 Unk_1f30178 __attribute__((visibility("hidden")));

// 0x71012bcfe0
void Unk_12bcfe0(void* a0, bool a1, u32 a2) {
    Unk_12bcfe0_Self* self = static_cast<Unk_12bcfe0_Self*>(a0);
    Unk_Stride<0x40>* v0 = reinterpret_cast<Unk_Stride<0x40>*>(&Unk_1f30178) + static_cast<s32>(a2);
    u64 l0;
    l0 = *(a1 ? reinterpret_cast<u64*>(reinterpret_cast<u64>(v0) + 0x10)
              : reinterpret_cast<u64*>(reinterpret_cast<u8*>(v0) + 0x18));
    Unk_e83430_call(reinterpret_cast<const Unk_e83430*>(self->field_100), &l0);
    if (a1) {
        return;
    }
    if (self->field_5d0->field_10 == a2) {
        return;
    }
    Unk_e83430_call(reinterpret_cast<const Unk_e83430*>(self->field_100),
                    reinterpret_cast<void*>(reinterpret_cast<u64>(v0) + 0x28));
    Unk_e83930(
        reinterpret_cast<Unk_23f4760*>(self->field_100),
        *reinterpret_cast<u64*>(reinterpret_cast<u64>(v0) + 0x28),
        Unk_e83a20(self->field_100, reinterpret_cast<void*>(reinterpret_cast<u64>(v0) + 0x28)));
    Unk_e83430_call(reinterpret_cast<const Unk_e83430*>(self->field_100),
                    reinterpret_cast<void*>(
                        reinterpret_cast<u64>(reinterpret_cast<Unk_Stride<0x40>*>(&Unk_1f30178) +
                                              self->field_5d0->field_10) +
                        0x20));
}

// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_7ca1c0;
struct Unk_7cad10;
struct Unk_7ecc90_Con;
struct Unk_7ee6b0;
struct Unk_7fe1d0;
struct Unk_7df860_Self {
    u64 _0[0xb];
    void* field_58;
    u8 _60[0x10];
    void* field_70;
    u8 _78[0x22e];
    u8 field_2a6;
};
PKMN_OFFSET_ASSERT(Unk_7df860_Self, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_7df860_Self, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_7df860_Self, field_2a6, 0x2a6);
u32 Unk_7cad10_call(const Unk_7cad10*, u8, u32);
void* Unk_7ed1c0(Unk_7ecc90_Con*, u8, u8);
void* Unk_7fe1d0_getField8(const Unk_7fe1d0*);
u32 Unk_7ca1c0_getField150(const Unk_7ca1c0*);
bool Unk_7ef2b0_call(void*);
s32 Unk_7f0bb0(const Unk_7ee6b0*);
u8 Unk_7cc1b0(void*, void*);

// 0x71007df860
u32 Unk_7df860(void* a0, void* a1) {
    Unk_7df860_Self* self = static_cast<Unk_7df860_Self*>(a0);
    u32 r0 = Unk_7cad10_call(static_cast<const Unk_7cad10*>(self->field_58), self->field_2a6, 0);
    void* r1 = Unk_7ed1c0(static_cast<Unk_7ecc90_Con*>(
                              Unk_7fe1d0_getField8(static_cast<const Unk_7fe1d0*>(self->field_70))),
                          static_cast<u8>(r0), 0);
    u32 r2 = Unk_7ca1c0_getField150(static_cast<const Unk_7ca1c0*>(self->field_58));
    if (r2 == 0 && !Unk_7ef2b0_call(r1)) {
        s32 r3 = Unk_7f0bb0(static_cast<const Unk_7ee6b0*>(r1));
        if (!(r3 > 0x4d7ff)) {
            if (r3 >= 0x37000) {
                return 0x17;
            }
            if (!(r3 > 0x207ff)) {
                return r3 < 0xa000 ? 0x1a : 0x19;
            }
            return 0x18;
        }
    }
    return Unk_7cc1b0(self->field_58, a1) > 0xdb ? 0x104 : 0xd;
}

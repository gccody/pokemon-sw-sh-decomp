// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_27e15e0;
struct Unk_f8d470_Self_5d8;
struct Unk_f8d470_Self {
    u64 _0[0xbb];
    Unk_f8d470_Self_5d8* field_5d8;
    u8 _5e0[0x38];
    void* field_618;
    u8 _620[0x8];
    u64 field_628;
    u32 field_630;
};
PKMN_OFFSET_ASSERT(Unk_f8d470_Self, field_5d8, 0x5d8);
PKMN_OFFSET_ASSERT(Unk_f8d470_Self, field_618, 0x618);
PKMN_OFFSET_ASSERT(Unk_f8d470_Self, field_628, 0x628);
PKMN_OFFSET_ASSERT(Unk_f8d470_Self, field_630, 0x630);
struct Unk_f8d470_Self_5d8 {
    virtual void vf0();
    virtual void vf1();
};
void Unk_f677c0(Unk_27e15e0*, u32);
void Unk_14eead0(void*, u32, u32);
void Unk_e80580(u64, bool, bool);
void Unk_14e1a30(u64, bool);
void Unk_e80810(u64);

// 0x7100f8d470
void Unk_f8d470(void* a0, u32 a1) {
    Unk_f8d470_Self* self = static_cast<Unk_f8d470_Self*>(a0);
    Unk_f677c0(reinterpret_cast<Unk_27e15e0*>(self), a1);
    switch (a1) {
        case 0:
        case 2:
            Unk_14eead0(self->field_618, 0, 0);
            Unk_e80580(reinterpret_cast<u64>(self), 0, 1);
            self->field_630 = static_cast<u32>(-1);
            Unk_14e1a30(self->field_628, 0);
            return;
        case 1:
        case 3: {
            Unk_e80580(reinterpret_cast<u64>(self), 0, 1);
            self->field_630 = static_cast<u32>(-1);
            Unk_14e1a30(self->field_628, 0);
            Unk_e80810(reinterpret_cast<u64>(self));
            Unk_f8d470_Self_5d8* p0 = self->field_5d8;
            if (p0 == nullptr) {
                return;
            }
            p0->vf1();
            return;
        }
        default:
            return;
    }
}

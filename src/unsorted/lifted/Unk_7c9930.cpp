// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_7ecc90_Con;
struct Unk_7fe1d0;
struct Unk_7c9930_Self_88;
struct Unk_7c9930_Self {
    u64 _0[0x11];
    Unk_7c9930_Self_88* field_88;
    u8 _90[0x560];
    void* field_5f0;
    u8 _5f8[0x18];
    void* field_610;
};
PKMN_OFFSET_ASSERT(Unk_7c9930_Self, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_7c9930_Self, field_5f0, 0x5f0);
PKMN_OFFSET_ASSERT(Unk_7c9930_Self, field_610, 0x610);
struct Unk_7c9930_Self_88 {
    u64 _0[0x1];
    u8 field_8;
    u8 _9[0x183];
    u8 field_18c[0x8];
};
PKMN_OFFSET_ASSERT(Unk_7c9930_Self_88, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_7c9930_Self_88, field_18c, 0x18c);
void Unk_7f30c0(void*, u8, u64);
void* Unk_7ed6f0(const Unk_7ecc90_Con*, u8, u8);
void* Unk_7fe1d0_getField8(const Unk_7fe1d0*);

// 0x71007c9930
bool Unk_7c9930(void* a0) {
    Unk_7c9930_Self* self = static_cast<Unk_7c9930_Self*>(a0);
    void* p0 = self->field_5f0;
    Unk_7c9930_Self_88* p1 = self->field_88;
    u8 v0 = p1->field_8;
    void* p2 = p1->field_18c;
    Unk_7f30c0(Unk_7ed6f0(static_cast<const Unk_7ecc90_Con*>(
                              Unk_7fe1d0_getField8(static_cast<const Unk_7fe1d0*>(p0))),
                          4, 0),
               v0, reinterpret_cast<u64>(p2));
    void* p3 = self->field_610;
    void* p4 = self->field_88->field_18c;
    u8 v1 = self->field_88->field_8;
    Unk_7f30c0(Unk_7ed6f0(static_cast<const Unk_7ecc90_Con*>(
                              Unk_7fe1d0_getField8(static_cast<const Unk_7fe1d0*>(p3))),
                          4, 0),
               v1, reinterpret_cast<u64>(p4));
    return true;
}

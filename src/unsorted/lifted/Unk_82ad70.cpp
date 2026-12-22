// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_7ecc90_Con;
struct Unk_7fe1d0;
struct Unk_7fe350;
struct Unk_82ad70_Self {
    u8 _0[0x8];
    void* field_8;
    void* field_10;
};
PKMN_OFFSET_ASSERT(Unk_82ad70_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_82ad70_Self, field_10, 0x10);
struct Unk_82ae40_Self {
    u8 _0[0x10];
    void* field_10;
};
PKMN_OFFSET_ASSERT(Unk_82ae40_Self, field_10, 0x10);
void* Unk_7fe1d0_getField8(const Unk_7fe1d0*);
void* Unk_7ecc90(Unk_7ecc90_Con*, u8);
void Unk_80d950(void*, void*);
void* Unk_7fe350_getField2a8(const Unk_7fe350*);
void Unk_7ff460(void*, u8);

// 0x710082ad70
void Unk_82ad70(void* a0, u32 a1) {
    Unk_82ad70_Self* self = static_cast<Unk_82ad70_Self*>(a0);
    void* p0 = self->field_10;
    void* r0 = Unk_7fe1d0_getField8(static_cast<const Unk_7fe1d0*>(p0));
    void* r1 = Unk_7ecc90(static_cast<Unk_7ecc90_Con*>(r0), static_cast<u8>(a1));
    void* p1 = self->field_8;
    Unk_80d950(p1, r1);
}

// 0x710082ae40
void Unk_82ae40(void* a0, u32 a1) {
    Unk_82ae40_Self* self = static_cast<Unk_82ae40_Self*>(a0);
    Unk_7ff460(Unk_7fe350_getField2a8(static_cast<const Unk_7fe350*>(self->field_10)),
               static_cast<u8>(a1));
}

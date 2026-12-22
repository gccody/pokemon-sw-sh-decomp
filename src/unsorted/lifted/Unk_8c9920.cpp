// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_7ecc90_Con;
struct Unk_7ef250;
struct Unk_7fe1d0;
struct Unk_8c9920_Self {
    u8 _0[0xad9];
    bool field_ad9;
    u8 _ada[0x1];
    u8 field_adb;
};
PKMN_OFFSET_ASSERT(Unk_8c9920_Self, field_ad9, 0xad9);
PKMN_OFFSET_ASSERT(Unk_8c9920_Self, field_adb, 0xadb);
u32 Unk_804820(u32, u8);
u32 Unk_7cb490(u8);
u32 Unk_7ef250_getField271(const Unk_7ef250*);
void* Unk_7ed1e0(Unk_7ecc90_Con*, u8);
void* Unk_7fe1d0_getField8(const Unk_7fe1d0*);

// 0x71008c9920
void Unk_8c9920(void* a0, u64 a1, void* a2, u32 a3) {
    Unk_8c9920_Self* self = static_cast<Unk_8c9920_Self*>(a0);
    self->field_ad9 = false;
    u32 v1;
    if (a3 == 5) {
        u8 v0 = self->field_adb;
        v1 = v0;
    } else {
        if (a3 != 1) {
            return;
        }
        u32 r0 = Unk_804820(1, 0);
        v1 = Unk_7cb490(static_cast<u8>(Unk_7ef250_getField271(static_cast<const Unk_7ef250*>(
            Unk_7ed1e0(static_cast<Unk_7ecc90_Con*>(
                           Unk_7fe1d0_getField8(static_cast<const Unk_7fe1d0*>(a2))),
                       static_cast<u8>(r0))))));
    }
    self->field_ad9 = static_cast<u8>(v1) == 0;
}

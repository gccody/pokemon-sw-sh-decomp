// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <new>

struct Unk_6a42c0;
struct Unk_6a4240_Self_b0;
struct Unk_23a26b0;
struct Unk_6a4240_Self {
    u8 _0[0xb0];
    Unk_6a4240_Self_b0* field_b0;
    u8 _b8[0x18];
    Unk_23a26b0* field_d0;
};
PKMN_OFFSET_ASSERT(Unk_6a4240_Self, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_6a4240_Self, field_d0, 0xd0);
struct Unk_23a26b0 {
    Unk_23a26b0();
};
struct Unk_6a4240_Self_b0 {
    u8 _0[0xc0];
    u64 field_c0;
};
PKMN_OFFSET_ASSERT(Unk_6a4240_Self_b0, field_c0, 0xc0);
Unk_23a26b0* Unk_15b9340(u64);
bool Unk_6a5850(void*, u64);

// 0x71006a4240
bool Unk_6a4240(Unk_6a42c0* a0) {
    Unk_6a4240_Self* self = reinterpret_cast<Unk_6a4240_Self*>(a0);
    Unk_6a4240_Self_b0* p0 = self->field_b0;
    if (p0 == nullptr) {
        return false;
    }
    u64 v0 = p0->field_c0;
    if (v0 == 0) {
        return false;
    }
    Unk_23a26b0* p1 = self->field_d0;
    Unk_23a26b0* p2;
    if (p1 == nullptr) {
        Unk_23a26b0* r0 = Unk_15b9340(0x58);
        if (r0 == nullptr) {
            self->field_d0 = nullptr;
            return false;
        }
        new (r0) Unk_23a26b0();
        self->field_d0 = r0;
        p2 = r0;
    } else {
        p2 = p1;
    }
    return Unk_6a5850(p2, v0);
}

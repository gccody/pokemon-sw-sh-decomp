// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <new>

struct Unk_6a4080_Self_b0;
struct Unk_23a28a0;
struct Unk_6a4080_Self {
    u8 _0[0xb0];
    Unk_6a4080_Self_b0* field_b0;
    u8 _b8[0x8];
    Unk_23a28a0* field_c0;
};
PKMN_OFFSET_ASSERT(Unk_6a4080_Self, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_6a4080_Self, field_c0, 0xc0);
struct Unk_23a28a0 {
    Unk_23a28a0();
};
struct Unk_6a4080_Self_b0 {
    u8 _0[0xc0];
    u64 field_c0;
};
PKMN_OFFSET_ASSERT(Unk_6a4080_Self_b0, field_c0, 0xc0);
Unk_23a28a0* Unk_15b9340(u64);
bool Unk_6a8810(void*, u64);

// 0x71006a4080
bool Unk_6a4080(void* a0) {
    Unk_6a4080_Self* self = static_cast<Unk_6a4080_Self*>(a0);
    Unk_6a4080_Self_b0* p0 = self->field_b0;
    if (p0 == nullptr) {
        return false;
    }
    u64 v0 = p0->field_c0;
    if (v0 == 0) {
        return false;
    }
    Unk_23a28a0* p1 = self->field_c0;
    Unk_23a28a0* p2;
    if (p1 == nullptr) {
        Unk_23a28a0* r0 = Unk_15b9340(0x40);
        if (r0 == nullptr) {
            self->field_c0 = nullptr;
            return false;
        }
        new (r0) Unk_23a28a0();
        self->field_c0 = r0;
        p2 = r0;
    } else {
        p2 = p1;
    }
    return Unk_6a8810(p2, v0);
}

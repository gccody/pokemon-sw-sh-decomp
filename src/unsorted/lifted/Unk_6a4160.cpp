// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <new>

struct Unk_6a41e0;
struct Unk_6a4160_Self_b0;
struct Unk_23a2970;
struct Unk_6a4160_Self {
    u8 _0[0xb0];
    Unk_6a4160_Self_b0* field_b0;
    u8 _b8[0x10];
    Unk_23a2970* field_c8;
};
PKMN_OFFSET_ASSERT(Unk_6a4160_Self, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_6a4160_Self, field_c8, 0xc8);
struct Unk_23a2970 {
    Unk_23a2970();
};
struct Unk_6a4160_Self_b0 {
    u8 _0[0xc0];
    u64 field_c0;
};
PKMN_OFFSET_ASSERT(Unk_6a4160_Self_b0, field_c0, 0xc0);
Unk_23a2970* Unk_15b9340(u64);
bool Unk_6a9340(void*, u64);

// 0x71006a4160
bool Unk_6a4160(Unk_6a41e0* a0) {
    Unk_6a4160_Self* self = reinterpret_cast<Unk_6a4160_Self*>(a0);
    Unk_6a4160_Self_b0* p0 = self->field_b0;
    if (p0 == nullptr) {
        return false;
    }
    u64 v0 = p0->field_c0;
    if (v0 == 0) {
        return false;
    }
    Unk_23a2970* p1 = self->field_c8;
    Unk_23a2970* p2;
    if (p1 == nullptr) {
        Unk_23a2970* r0 = Unk_15b9340(0x58);
        if (r0 == nullptr) {
            self->field_c8 = nullptr;
            return false;
        }
        new (r0) Unk_23a2970();
        self->field_c8 = r0;
        p2 = r0;
    } else {
        p2 = p1;
    }
    return Unk_6a9340(p2, v0);
}

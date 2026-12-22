// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <new>

struct Unk_6a43a0;
struct Unk_6a4320_Self_b0;
struct Unk_23a2700;
struct Unk_6a4320_Self {
    u8 _0[0xb0];
    Unk_6a4320_Self_b0* field_b0;
    u8 _b8[0x20];
    Unk_23a2700* field_d8;
};
PKMN_OFFSET_ASSERT(Unk_6a4320_Self, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_6a4320_Self, field_d8, 0xd8);
struct Unk_23a2700 {
    Unk_23a2700();
};
struct Unk_6a4320_Self_b0 {
    u8 _0[0xc0];
    u64 field_c0;
};
PKMN_OFFSET_ASSERT(Unk_6a4320_Self_b0, field_c0, 0xc0);
Unk_23a2700* Unk_15b9340(u64);
bool Unk_6a63a0(void*, u64);

// 0x71006a4320
bool Unk_6a4320(Unk_6a43a0* a0) {
    Unk_6a4320_Self* self = reinterpret_cast<Unk_6a4320_Self*>(a0);
    Unk_6a4320_Self_b0* p0 = self->field_b0;
    if (p0 == nullptr) {
        return false;
    }
    u64 v0 = p0->field_c0;
    if (v0 == 0) {
        return false;
    }
    Unk_23a2700* p1 = self->field_d8;
    Unk_23a2700* p2;
    if (p1 == nullptr) {
        Unk_23a2700* r0 = Unk_15b9340(0x50);
        if (r0 == nullptr) {
            self->field_d8 = nullptr;
            return false;
        }
        new (r0) Unk_23a2700();
        self->field_d8 = r0;
        p2 = r0;
    } else {
        p2 = p1;
    }
    return Unk_6a63a0(p2, v0);
}

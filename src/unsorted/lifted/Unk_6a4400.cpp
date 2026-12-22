// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <new>

struct Unk_6a4480;
struct Unk_6a4400_Self_b0;
struct Unk_23a2b00;
struct Unk_6a4400_Self {
    u8 _0[0xb0];
    Unk_6a4400_Self_b0* field_b0;
    u8 _b8[0x28];
    Unk_23a2b00* field_e0;
};
PKMN_OFFSET_ASSERT(Unk_6a4400_Self, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_6a4400_Self, field_e0, 0xe0);
struct Unk_23a2b00 {
    Unk_23a2b00();
};
struct Unk_6a4400_Self_b0 {
    u8 _0[0xc0];
    u64 field_c0;
};
PKMN_OFFSET_ASSERT(Unk_6a4400_Self_b0, field_c0, 0xc0);
Unk_23a2b00* Unk_15b9340(u64);
bool Unk_6aabe0(void*, u64);

// 0x71006a4400
bool Unk_6a4400(Unk_6a4480* a0) {
    Unk_6a4400_Self* self = reinterpret_cast<Unk_6a4400_Self*>(a0);
    Unk_6a4400_Self_b0* p0 = self->field_b0;
    if (p0 == nullptr) {
        return false;
    }
    u64 v0 = p0->field_c0;
    if (v0 == 0) {
        return false;
    }
    Unk_23a2b00* p1 = self->field_e0;
    Unk_23a2b00* p2;
    if (p1 == nullptr) {
        Unk_23a2b00* r0 = Unk_15b9340(0xb8);
        if (r0 == nullptr) {
            self->field_e0 = nullptr;
            return false;
        }
        new (r0) Unk_23a2b00();
        self->field_e0 = r0;
        p2 = r0;
    } else {
        p2 = p1;
    }
    return Unk_6aabe0(p2, v0);
}

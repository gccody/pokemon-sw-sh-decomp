// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_c47160_Self_0 {
    u32 _0[0x195];
    u8 field_654;
    u8 _655[0x3b];
    u8 field_690;
};
PKMN_OFFSET_ASSERT(Unk_c47160_Self_0, field_654, 0x654);
PKMN_OFFSET_ASSERT(Unk_c47160_Self_0, field_690, 0x690);
struct Unk_24ba728_Data_0 {
    u64 _0[0x3c];
    s64 field_1e0;
};
PKMN_OFFSET_ASSERT(Unk_24ba728_Data_0, field_1e0, 0x1e0);
struct Unk_c4c930_Self {
    u64 _0[0x56];
    u32 field_2b0;
    u32 field_2b4;
};
PKMN_OFFSET_ASSERT(Unk_c4c930_Self, field_2b0, 0x2b0);
PKMN_OFFSET_ASSERT(Unk_c4c930_Self, field_2b4, 0x2b4);
extern Unk_24ba728_Data_0* Unk_24ba728;
bool Unk_c4cb10(void*);
bool Unk_c4cc00(void*);
bool Unk_c4c9b0(void*);
void Unk_c4cd20(void*);

// 0x7100c47160
void Unk_c47160(void* a0) {
    Unk_c47160_Self_0** self = static_cast<Unk_c47160_Self_0**>(a0);
    Unk_c47160_Self_0* p0 = *self;
    if (p0->field_654 == 0) {
        return;
    }
    reinterpret_cast<f64*>(reinterpret_cast<u8*>(p0) + 0x668)[p0->field_690] =
        static_cast<f64>(Unk_24ba728->field_1e0) / 1000000.0;
    p0->field_690 = static_cast<u8>(p0->field_690 + 1) % 5;
}

// 0x7100c4c930
void Unk_c4c930(void* a0) {
    Unk_c4c930_Self* self = static_cast<Unk_c4c930_Self*>(a0);
    if (self->field_2b4 < 2) {
        return;
    }
    u32 v0 = self->field_2b0;
    bool v1;
    if (v0 != 0) {
        if (v0 == 2) {
            v1 = Unk_c4cb10(self);
        } else {
            if (v0 != 1) {
                return;
            }
            v1 = Unk_c4cc00(self);
        }
    } else {
        v1 = Unk_c4c9b0(self);
    }
    if (v1) {
        return;
    }
    Unk_c4cd20(self);
}

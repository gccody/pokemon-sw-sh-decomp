// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_24df148_Ctx;
struct Unk_369930;
struct Unk_3c53f0_Self_48;
struct Unk_3c53f0_Self_70;
struct Unk_3c53f0_Self {
    u64 _0[0x9];
    Unk_3c53f0_Self_48* field_48;
    u8 _50[0x20];
    Unk_3c53f0_Self_70* field_70;
    u8 _78[0x38];
    f32 field_b0;
    f32 field_b4;
};
PKMN_OFFSET_ASSERT(Unk_3c53f0_Self, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_3c53f0_Self, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_3c53f0_Self, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_3c53f0_Self, field_b4, 0xb4);
struct Unk_3c53f0_Local28_0 {
    u8 _0[0x12];
    u16 field_12;
};
PKMN_OFFSET_ASSERT(Unk_3c53f0_Local28_0, field_12, 0x12);
struct Unk_3c53f0_Self_70 {
    u64 _0[0x10];
    u64 field_80;
};
PKMN_OFFSET_ASSERT(Unk_3c53f0_Self_70, field_80, 0x80);
struct Unk_3c53f0_Self_48 {
    u64 _0[0x4];
    u64 field_20;
    u8 _28[0x18];
    Unk_3c53f0_Self_48* field_40;
    u8 _48[0x25c];
    u8 field_2a4;
};
PKMN_OFFSET_ASSERT(Unk_3c53f0_Self_48, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_3c53f0_Self_48, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_3c53f0_Self_48, field_2a4, 0x2a4);
void Unk_3d4be0(void*, void*);
void Unk_3d4880(void*, void*, void*);
void* Unk_369930_get(const Unk_369930*);
void* Unk_37d6b0(const Unk_24df148_Ctx&);
void Unk_37b050(void*, void*, f32, f32);

// 0x71003c53f0
bool Unk_3c53f0(void* a0) {
    Unk_3c53f0_Self* self = static_cast<Unk_3c53f0_Self*>(a0);
    Unk_3c53f0_Local28_0* l0;
    Unk_3d4be0(self, &l0);
    Unk_3c53f0_Self_48* p0 = self->field_48;
    if (p0 != nullptr) {
        Unk_3c53f0_Self_48* p1 = p0;
        do {
            if (p1->field_20 != 0 && (~p1->field_2a4 & 3) != 0) {
                Unk_3d4880(Unk_369930_get(reinterpret_cast<const Unk_369930*>(p1)), l0, p1);
            }
            Unk_3c53f0_Self_48* p2 = p1->field_40;
            p1 = p2;
        } while (p1 != nullptr);
        return true;
    }
    if (l0->field_12 == 0) {
        return false;
    }
    Unk_3c53f0_Self_70* p3 = self->field_70;
    if (p3 != nullptr && p3->field_80 != 0) {
        return false;
    }
    void* r0 = Unk_37d6b0(*reinterpret_cast<Unk_24df148_Ctx*>(reinterpret_cast<u64>(self) + 0x70));
    if (r0 == nullptr) {
        return true;
    }
    Unk_37b050(r0, l0, self->field_b0, self->field_b4);
    return true;
}

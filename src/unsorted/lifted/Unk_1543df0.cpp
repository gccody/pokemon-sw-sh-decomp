// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_137a160;
struct Unk_23f4760;
struct Unk_24ba4e0_Data_0_1f8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_2432ae0 {
    bool Unk_137a050();
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_2432ae0, field_48, 0x48);
struct Unk_24ba4e0_Data_0 {
    u64 _0[0x3f];
    Unk_2432ae0* field_1f8;
};
PKMN_OFFSET_ASSERT(Unk_24ba4e0_Data_0, field_1f8, 0x1f8);
struct Unk_1543df0_Self {
    u64 _0[0x20];
    u8 field_100[0x8];
};
PKMN_OFFSET_ASSERT(Unk_1543df0_Self, field_100, 0x100);
u64 Unk_137a160_getField4be8(const Unk_137a160*);
u32 Unk_d62e30(u64);
void Unk_e83930(Unk_23f4760*, const u64&, f32);
extern Unk_24ba4e0_Data_0* Unk_24ba4e0;

// 0x7101543df0
void Unk_1543df0(void* a0) {
    Unk_1543df0_Self* self = static_cast<Unk_1543df0_Self*>(a0);
    Unk_24ba4e0_Data_0* p0 = Unk_24ba4e0;
    Unk_2432ae0* p1 = p0->field_1f8;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_24ba4e0_Data_0_1f8_48*>(&p1->field_48)->vf2();
        reinterpret_cast<Unk_24ba4e0_Data_0_1f8_48*>(&p1->field_48)->vf3();
    }
    bool r0 = p1->Unk_137a050();
    u64 v0;
    if (r0) {
        u64 r1 = Unk_137a160_getField4be8(reinterpret_cast<const Unk_137a160*>(p1));
        v0 = r1;
    } else {
        v0 = 0xcbf29ce484222645;
    }
    u32 r2 = Unk_d62e30(v0);
    u32 v1 = r2 + 1;
    Unk_e83930(reinterpret_cast<Unk_23f4760*>(self->field_100), 0x7d2f697ea665f7cd,
               static_cast<f32>(v1));
}

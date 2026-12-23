// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_23f4760;
struct Unk_24ba4e0_Data_0_1f8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_2432ae0 {
    bool Unk_1379d60();
    bool Unk_1379da0();
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_2432ae0, field_48, 0x48);
struct Unk_24ba4e0_Data_0 {
    u64 _0[0x3f];
    Unk_2432ae0* field_1f8;
};
PKMN_OFFSET_ASSERT(Unk_24ba4e0_Data_0, field_1f8, 0x1f8);
struct Unk_1543410_Self {
    u64 _0[0x20];
    u8 field_100[0x8];
};
PKMN_OFFSET_ASSERT(Unk_1543410_Self, field_100, 0x100);
void Unk_e83930(Unk_23f4760*, const u64&, f32);
extern Unk_24ba4e0_Data_0* Unk_24ba4e0;

// 0x7101543410
void Unk_1543410(void* a0) {
    Unk_1543410_Self* self = static_cast<Unk_1543410_Self*>(a0);
    Unk_2432ae0* p0 = Unk_24ba4e0->field_1f8;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_24ba4e0_Data_0_1f8_48*>(&p0->field_48)->vf2();
        reinterpret_cast<Unk_24ba4e0_Data_0_1f8_48*>(&p0->field_48)->vf3();
    }
    void* p1 = self->field_100;
    if (p0->Unk_1379d60()) {
        Unk_e83930(static_cast<Unk_23f4760*>(p1), 0x221bee82891d2584, 1.0f);
    } else {
        Unk_e83930(static_cast<Unk_23f4760*>(p1), 0x221bee82891d2584, 0.0f);
    }
    if (p0->Unk_1379da0()) {
        Unk_e83930(static_cast<Unk_23f4760*>(p1), 0xddb40bd274f08b5f, 1.0f);
        return;
    }
    Unk_e83930(static_cast<Unk_23f4760*>(p1), 0xddb40bd274f08b5f, 0.0f);
}

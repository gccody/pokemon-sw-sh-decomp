// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_179f130_Self_10_Links {
    Unk_179f130_Self_10_Links* field_0;
    Unk_179f130_Self_10_Links* field_8;
};
PKMN_SIZE_ASSERT(Unk_179f130_Self_10_Links, 0x10);
struct Unk_179f130_Self_50_Links {
    Unk_179f130_Self_50_Links* field_0;
    Unk_179f130_Self_50_Links* field_8;
};
PKMN_SIZE_ASSERT(Unk_179f130_Self_50_Links, 0x10);
struct Unk_179f130_Self_50_10 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10(f32);
};
struct Unk_179f130_Self_10_m8 {
    u64 _0[0x3];
    u64 field_18;
};
PKMN_OFFSET_ASSERT(Unk_179f130_Self_10_m8, field_18, 0x18);
struct Unk_179f130_Self_50 {
    Unk_179f130_Self_50_Links field_0;
    Unk_179f130_Self_50_10* field_10;
};
PKMN_OFFSET_ASSERT(Unk_179f130_Self_50, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_179f130_Self_50, field_10, 0x10);
struct Unk_179f130_Self {
    u64 _0[0x1];
    Unk_179f130_Self_10_Links field_8;
    u8 _18[0x30];
    Unk_179f130_Self_50_Links field_48;
};
PKMN_OFFSET_ASSERT(Unk_179f130_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_179f130_Self, field_48, 0x48);
struct Unk_179f130_Self_10 {
    Unk_179f130_Self_10_Links field_0;
};
PKMN_OFFSET_ASSERT(Unk_179f130_Self_10, field_0, 0x0);

// 0x710179f130
void Unk_179f130(void* a0, f32 a1) {
    Unk_179f130_Self* self = static_cast<Unk_179f130_Self*>(a0);
    Unk_179f130_Self_10* p0 = reinterpret_cast<Unk_179f130_Self_10*>(self->field_8.field_8);
    Unk_179f130_Self_10* p1 = p0;
    for (;;) {
        if (&p1->field_0 == &self->field_8) {
            break;
        }
        reinterpret_cast<void (*)(void*, f32)>((*reinterpret_cast<Unk_179f130_Self_10_m8**>(reinterpret_cast<u8*>(p1) - 0x8))->field_18)(reinterpret_cast<u8*>(p1) - 0x8, a1);
        Unk_179f130_Self_10* p2 = reinterpret_cast<Unk_179f130_Self_10*>(p1->field_0.field_8);
        p1 = p2;
    }
    Unk_179f130_Self_50* p3 = reinterpret_cast<Unk_179f130_Self_50*>(self->field_48.field_8);
    Unk_179f130_Self_50* p4 = p3;
    for (;;) {
        if (&p4->field_0 == &self->field_48) {
            break;
        }
        p4->field_10->vf10(a1);
        Unk_179f130_Self_50* p5 = reinterpret_cast<Unk_179f130_Self_50*>(p4->field_0.field_8);
        p4 = p5;
    }
}

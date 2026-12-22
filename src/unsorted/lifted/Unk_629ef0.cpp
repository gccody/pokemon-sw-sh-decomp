// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <new>

struct Unk_239a418;
struct Unk_629ef0_Self_0_8;
struct Unk_629ef0_Self_0 {
    u64 _0[0x1];
    Unk_629ef0_Self_0_8* field_8;
    u64 field_10;
    u64 field_18;
    u64 field_20;
    u64 field_28;
    u8 _30[0x60];
    u64 field_90;
    u64 field_98;
    u64 field_a0;
    u64 field_a8;
};
PKMN_OFFSET_ASSERT(Unk_629ef0_Self_0, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_629ef0_Self_0, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_629ef0_Self_0, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_629ef0_Self_0, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_629ef0_Self_0, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_629ef0_Self_0, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_629ef0_Self_0, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_629ef0_Self_0, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_629ef0_Self_0, field_a8, 0xa8);
struct Unk_629ef0_Self_0_8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_629ef0_Self_18;
struct Unk_629ef0_Self {
    Unk_629ef0_Self_0* field_0;
    Unk_629ef0_Self_0* field_8;
    u64 field_10;
    Unk_629ef0_Self_18* field_18;
};
PKMN_OFFSET_ASSERT(Unk_629ef0_Self, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_629ef0_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_629ef0_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_629ef0_Self, field_18, 0x18);
struct Unk_629ef0_Self_18 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(void*, u64, u64);
};
struct Unk_629ef0_Self_0_8 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_629ef0_Self_0_8, field_48, 0x48);
struct Unk_236d1b8 {
    virtual void vf0();
    virtual void vf1();
    Unk_236d1b8() {}
};
struct Unk_64d920_Self_58;
struct Unk_64d920_Self_68;
struct Unk_64d920_Self_78;
struct Unk_64d920_Self_78 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_64d920_Self_78, field_48, 0x48);
struct Unk_64d920_Self_68 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_64d920_Self_68, field_48, 0x48);
struct Unk_64d920_Self_58 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_64d920_Self_58, field_48, 0x48);
void Unk_5e2bc0(Unk_239a418*, void*);

// 0x7100629ef0
void Unk_629ef0(void* a0) {
    Unk_629ef0_Self* self = static_cast<Unk_629ef0_Self*>(a0);
    Unk_629ef0_Self_0* p0 = self->field_0;
    if (p0 == nullptr) {
        return;
    }
    Unk_629ef0_Self_0* p1 = self->field_8;
    if (p1 != p0) {
        Unk_629ef0_Self_0* p2 = p1;
        do {
            Unk_629ef0_Self_0* p3 =
                reinterpret_cast<Unk_629ef0_Self_0*>(reinterpret_cast<u8*>(p2) - 0x110);
            new (reinterpret_cast<u8*>(p2) - 0x110) Unk_236d1b8;
            Unk_629ef0_Self_0_8* p4 = p3->field_8;
            if (p4 != nullptr) {
                Unk_5e2bc0(reinterpret_cast<Unk_239a418*>(p4), p3);
                Unk_629ef0_Self_0_8* p5 = p3->field_8;
                p3->field_8 = nullptr;
                if (p5 != nullptr) {
                    reinterpret_cast<Unk_629ef0_Self_0_8_48*>(&p5->field_48)->vf3();
                }
            } else {
                p3->field_8 = nullptr;
            }
            u64 v0 = p3->field_98;
            if (v0 != 0) {
                p3->field_a0 = 0;
                p3->field_a8 = 0;
                p3->field_90 = 0;
                p3->field_98 = 0;
                reinterpret_cast<void (*)(void*)>(v0)(reinterpret_cast<u8*>(p3) + 0xb0);
            }
            u64 v1 = p3->field_18;
            if (v1 != 0) {
                p3->field_20 = 0;
                p3->field_28 = 0;
                p3->field_10 = 0;
                p3->field_18 = 0;
                reinterpret_cast<void (*)(void*)>(v1)(reinterpret_cast<u8*>(p3) + 0x30);
            }
            Unk_629ef0_Self_0_8* p6 = p3->field_8;
            if (p6 != nullptr) {
                reinterpret_cast<Unk_629ef0_Self_0_8_48*>(&p6->field_48)->vf3();
                p3->field_8 = nullptr;
            }
            p2 = p3;
        } while (p0 != p2);
    }
    void* p7 = self->field_0;
    self->field_8 = p0;
    self->field_18->vf3(p7, self->field_10 - reinterpret_cast<u64>(p7), 0x10);
}

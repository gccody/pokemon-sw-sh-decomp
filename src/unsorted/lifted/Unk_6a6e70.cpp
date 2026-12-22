// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <new>

struct Unk_6a6e70_Self_18;
struct Unk_6a6e70_Self {
    u64 _0[0x1];
    u8 field_8;
    u8 _9[0xf];
    Unk_6a6e70_Self_18* field_18;
    u64 field_20;
    u8 _28[0x20];
    Unk_6a6e70_Self_18* field_48;
    u8 _50[0x8];
    Unk_6a6e70_Self_18* field_58;
    Unk_6a6e70_Self_18* field_60;
    Unk_6a6e70_Self_18* field_68;
    u8 _70[0x8];
    Unk_6a6e70_Self_18* field_78;
    Unk_6a6e70_Self_18* field_80;
};
PKMN_OFFSET_ASSERT(Unk_6a6e70_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_6a6e70_Self, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_6a6e70_Self, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_6a6e70_Self, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_6a6e70_Self, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_6a6e70_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_6a6e70_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_6a6e70_Self, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_6a6e70_Self, field_80, 0x80);
struct Unk_6a6e70_Self_18 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual bool vf3(u64);
    bool field_8;
    u8 _9[0x7];
    u64 field_10;
    u64 field_18;
    u64 field_20;
};
PKMN_OFFSET_ASSERT(Unk_6a6e70_Self_18, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_6a6e70_Self_18, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_6a6e70_Self_18, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_6a6e70_Self_18, field_20, 0x20);
struct Unk_23a27b0 {
    virtual void vf0();
    virtual void vf1();
    Unk_23a27b0() {}
};
struct Unk_23a27f0 {
    virtual void vf0();
    virtual void vf1();
    Unk_23a27f0() {}
};
Unk_6a6e70_Self_18* Unk_15b6dc0(u64);
void Unk_15712a0(void*);

// 0x71006a6e70
bool Unk_6a6e70(void* a0, u64 a1) {
    Unk_6a6e70_Self* self = static_cast<Unk_6a6e70_Self*>(a0);
    if (self->field_8 == 0) {
        self->field_20 = 0;
        *reinterpret_cast<u16*>(reinterpret_cast<u8*>(self) + 0x8) = 1;
        Unk_6a6e70_Self_18* r0 = Unk_15b6dc0(0xf0);
        if (r0 != nullptr) {
            Unk_15712a0(r0);
        }
        self->field_18 = r0;
        Unk_6a6e70_Self_18* r1 = Unk_15b6dc0(0x18);
        if (r1 != nullptr) {
            *reinterpret_cast<u64*>(reinterpret_cast<u8*>(r1) + 0x8) = 0;
            r1->field_10 = 0;
            *reinterpret_cast<u64*>(r1) = 0;
        }
        self->field_58 = r1;
        Unk_6a6e70_Self_18* r2 = Unk_15b6dc0(0x18);
        if (r2 != nullptr) {
            *reinterpret_cast<u64*>(reinterpret_cast<u8*>(r2) + 0x8) = 0;
            r2->field_10 = 0;
            *reinterpret_cast<u64*>(r2) = 0;
        }
        self->field_60 = r2;
        Unk_6a6e70_Self_18* r3 = Unk_15b6dc0(0x18);
        if (r3 != nullptr) {
            *reinterpret_cast<u64*>(reinterpret_cast<u8*>(r3) + 0x8) = 0;
            r3->field_10 = 0;
            *reinterpret_cast<u64*>(r3) = 0;
        }
        self->field_68 = r3;
        Unk_6a6e70_Self_18* r4 = Unk_15b6dc0(0x30);
        if (r4 != nullptr) {
            r4->field_8 = false;
            r4->field_20 = 0;
            new (r4) Unk_23a27b0;
            r4->field_10 = 0;
            r4->field_18 = 0;
        }
        self->field_48 = r4;
        Unk_6a6e70_Self_18* r5 = Unk_15b6dc0(0x28);
        if (r5 != nullptr) {
            new (r5) Unk_23a27f0;
            r5->field_8 = false;
        }
        self->field_78 = r5;
        Unk_6a6e70_Self_18* r6 = Unk_15b6dc0(0x18);
        if (r6 != nullptr) {
            *reinterpret_cast<u64*>(reinterpret_cast<u8*>(r6) + 0x8) = 0;
            r6->field_10 = 0;
            *reinterpret_cast<u64*>(r6) = 0;
        }
        self->field_80 = r6;
        if (!self->field_18->vf3(a1)) {
            return false;
        }
    }
    return true;
}

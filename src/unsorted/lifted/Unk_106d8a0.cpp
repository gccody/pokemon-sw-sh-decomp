// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <new>

struct Unk_106c9a0_Source;
struct Unk_240b178_Base;
struct Unk_106d8a0_Local3f0 {
    u8 field_0;
    u8 _1[0x7];
    u8 field_8[0x16c];
    u8 field_174;
    u8 _175[0xb];
};
PKMN_OFFSET_ASSERT(Unk_106d8a0_Local3f0, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_106d8a0_Local3f0, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_106d8a0_Local3f0, field_174, 0x174);
struct Unk_106d8a0_Self {
    u8 _0[0x60];
    u8 field_60;
    u8 _61[0x7];
    u64 field_68;
};
PKMN_OFFSET_ASSERT(Unk_106d8a0_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_106d8a0_Self, field_68, 0x68);
struct Unk_106d8a0_Local270 {
    u8 _0[0x10];
    u8 field_10;
    u8 _11[0x7];
    u8 field_18;
    u8 _19[0xf];
    u8 field_28;
    u8 _29[0x23];
    u8 field_4c;
    u8 _4d[0x13];
    u8 field_60;
    u8 _61[0x2f];
    u8 field_90;
    u8 _91[0x7];
    u8 field_98;
    u8 _99[0x47];
    u8 field_e0;
    u8 _e1[0xaf];
    u8 field_190;
    u8 _191[0x4f];
    u8 field_1e0;
    u8 _1e1[0x5f];
};
PKMN_OFFSET_ASSERT(Unk_106d8a0_Local270, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_106d8a0_Local270, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_106d8a0_Local270, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_106d8a0_Local270, field_4c, 0x4c);
PKMN_OFFSET_ASSERT(Unk_106d8a0_Local270, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_106d8a0_Local270, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_106d8a0_Local270, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_106d8a0_Local270, field_e0, 0xe0);
PKMN_OFFSET_ASSERT(Unk_106d8a0_Local270, field_190, 0x190);
PKMN_OFFSET_ASSERT(Unk_106d8a0_Local270, field_1e0, 0x1e0);
struct Unk_240b178 {
    virtual ~Unk_240b178();
    virtual void vf2();
    virtual void vf3();
    Unk_240b178() {}
};
struct Unk_1063fe0_Self;
void Unk_1063fe0(Unk_1063fe0_Self*);
Unk_106d8a0_Local270 Unk_1064a20(void*);
Unk_106d8a0_Local3f0 Unk_104ba50(const Unk_106c9a0_Source&, u8);
void Unk_1049b40(void*, const Unk_240b178_Base&);
extern void* Unk_27d92e8;
extern void* Unk_24ba5b8;

// 0x710106d8a0
void Unk_106d8a0(void* a0) {
    Unk_106d8a0_Self* self = static_cast<Unk_106d8a0_Self*>(a0);
    void* p0 = Unk_27d92e8;
    void* p1 = Unk_24ba5b8;
    if (p0 == nullptr || p1 == nullptr) {
        return;
    }
    Unk_1063fe0(static_cast<Unk_1063fe0_Self*>(p1));
    Unk_106d8a0_Local270 l0 = Unk_1064a20(p1);
    Unk_106d8a0_Local3f0 l1 =
        Unk_104ba50(*reinterpret_cast<Unk_106c9a0_Source*>(&l0), self->field_60);
    if (l1.field_0 != 0) {
        Unk_1049b40(p0, *reinterpret_cast<Unk_240b178_Base*>(l1.field_8));
        if (l1.field_0 != 0) {
            new (reinterpret_cast<u8*>(&l1) + 0x8) Unk_240b178;
            if (l1.field_174 != 0) {
                l1.field_174 = 0;
            }
            l1.field_0 = 0;
        }
    }
    u64 v0 = self->field_68;
    self->field_68 = v0 + 1;
    if (v0 + 1 >= 3) {
        self->field_68 = 0;
        self->field_60 = self->field_60 == 1 ? 2 : 1;
    }
    if (l0.field_1e0 != 0) {
        l0.field_1e0 = 0;
    }
    if (l0.field_190 != 0) {
        l0.field_190 = 0;
    }
    if (l0.field_e0 != 0) {
        l0.field_e0 = 0;
    }
    if (l0.field_90 != 0) {
        if (l0.field_98 != 0) {
            l0.field_98 = 0;
        }
        l0.field_90 = 0;
    }
    if (l0.field_60 != 0) {
        l0.field_60 = 0;
    }
    if (l0.field_4c != 0) {
        l0.field_4c = 0;
    }
    if (l0.field_28 != 0) {
        l0.field_28 = 0;
    }
    if (l0.field_18 != 0) {
        l0.field_18 = 0;
    }
    if (l0.field_10 == 0) {
        return;
    }
    l0.field_10 = 0;
}

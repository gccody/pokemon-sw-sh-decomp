// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <new>

struct Unk_239bd80;
struct Unk_24ba5a8_Data_0_88_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_c7de20_Self_0_170 {
    u64 _0[0x27];
    union {
        u64 field_138;
        struct {
            u64 field_138_0 : 1, : 63;
        };
    };
};
PKMN_OFFSET_ASSERT(Unk_c7de20_Self_0_170, field_138, 0x138);
struct Unk_c7de20_Self_0_178 {
    u64 _0[0x27];
    union {
        u64 field_138;
        struct {
            u64 field_138_0 : 1, : 63;
        };
    };
};
PKMN_OFFSET_ASSERT(Unk_c7de20_Self_0_178, field_138, 0x138);
struct Unk_c7de20_Self_0_b28;
struct Unk_c7de20_Self_0 {
    u64 _0[0x2e];
    Unk_c7de20_Self_0_170* field_170;
    Unk_c7de20_Self_0_178* field_178;
    u8 _180[0x9a8];
    Unk_c7de20_Self_0_b28* field_b28;
    Unk_c7de20_Self_0_b28* field_b30;
};
PKMN_OFFSET_ASSERT(Unk_c7de20_Self_0, field_170, 0x170);
PKMN_OFFSET_ASSERT(Unk_c7de20_Self_0, field_178, 0x178);
PKMN_OFFSET_ASSERT(Unk_c7de20_Self_0, field_b28, 0xb28);
PKMN_OFFSET_ASSERT(Unk_c7de20_Self_0, field_b30, 0xb30);
struct Unk_c7de20_Self_0_b28 {
    void* field_0;
    u8 _8[0x8];
};
PKMN_OFFSET_ASSERT(Unk_c7de20_Self_0_b28, field_0, 0x0);
struct Unk_c7de20_Self {
    Unk_c7de20_Self_0* field_0;
    void* field_8;
};
PKMN_OFFSET_ASSERT(Unk_c7de20_Self, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_c7de20_Self, field_8, 0x8);
struct Unk_24ba5a8_Data_0_88;
struct Unk_24ba5a8_Data_0 {
    u64 _0[0x11];
    Unk_24ba5a8_Data_0_88* field_88;
};
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0, field_88, 0x88);
struct Unk_24ba5a8_Data_0_88 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0_88, field_48, 0x48);
struct Unk_c8e9e0_Self_20;
struct Unk_23df3d0 {
    virtual ~Unk_23df3d0();
    Unk_23df3d0() {}
    u64 field_8;
    u64 field_10;
    u64 field_18;
    Unk_c8e9e0_Self_20* field_20;
    u8 _28[0x18];
    u64 field_40;
    u64 field_48;
    u32 field_50;
    u8 _54[0xc];
    u64 field_60;
    u64 field_68;
    u32 field_70;
    u8 _74[0xc];
    u64 field_80;
    bool field_88;
};
PKMN_OFFSET_ASSERT(Unk_23df3d0, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_23df3d0, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_23df3d0, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_23df3d0, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_23df3d0, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_23df3d0, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_23df3d0, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_23df3d0, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_23df3d0, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_23df3d0, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_23df3d0, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_23df3d0, field_88, 0x88);
struct Unk_c8e9e0_Self_20 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(u64, u64, u64);
};
void Unk_618ec0(void*, Unk_239bd80*, const u64&);
void Unk_618d40(u64, u32);
void Unk_ed2fe0(u64, u64);
void Unk_ee79d0(void*, void*);
extern Unk_24ba5a8_Data_0* Unk_24ba5a8;

// 0x7100c7de20
bool Unk_c7de20(void* a0) {
    Unk_c7de20_Self* self = static_cast<Unk_c7de20_Self*>(a0);
    Unk_c7de20_Self_0* p0 = self->field_0;
    Unk_c7de20_Self_0_b28* p1 = p0->field_b28;
    Unk_c7de20_Self_0_b28* p2 = p0->field_b30;
    if (p1 != p2) {
        Unk_c7de20_Self_0_b28* p3 = p1;
        do {
            Unk_618ec0(p3->field_0, static_cast<Unk_239bd80*>(self->field_8), 8);
            Unk_618d40(reinterpret_cast<u64>(p3->field_0), 0x10);
            Unk_ed2fe0(reinterpret_cast<u64>(self->field_8), reinterpret_cast<u64>(p3->field_0));
            Unk_24ba5a8_Data_0_88* p4 = Unk_24ba5a8->field_88;
            if (p4 != nullptr) {
                reinterpret_cast<Unk_24ba5a8_Data_0_88_48*>(&p4->field_48)->vf2();
            }
            Unk_ee79d0(p4, p3->field_0);
            if (p4 != nullptr) {
                reinterpret_cast<Unk_24ba5a8_Data_0_88_48*>(&p4->field_48)->vf3();
            }
            p3 = p3 + 1;
        } while (p2 != p3);
    }
    p0->field_170->field_138_0 = false;
    p0->field_178->field_138_0 = false;
    return true;
}

// 0x7100c8e9e0
Unk_23df3d0::~Unk_23df3d0() {
    new (this) Unk_23df3d0;
    field_88 = false;
    field_50 = 0;
    u64 v0 = field_8;
    field_70 = 0;
    field_40 = 0;
    field_48 = 0;
    field_10 = v0;
    field_80 = 0;
    field_60 = 0;
    field_68 = 0;
    if (v0 == 0) {
        return;
    }
    field_10 = v0;
    field_20->vf3(v0, field_18 - v0, 0x10);
}

// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_d2df30_Self_58;
struct Unk_d2df30_Self_60;
struct Unk_d2df30_Self_78;
struct Unk_23e8ee0_0 {
    virtual ~Unk_23e8ee0_0() {}
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    u8 _8[0x40];
};
struct Unk_23e8ee0_48 {
    virtual ~Unk_23e8ee0_48() {}
    virtual void vf3();
    virtual void vf4();
};
struct Unk_23e8ee0 : Unk_23e8ee0_0, Unk_23e8ee0_48 {
    ~Unk_23e8ee0();
    static void operator delete(void*) {}
    u8 _50[0x8];
    Unk_d2df30_Self_58* field_58;
    Unk_d2df30_Self_60* field_60;
    u64 field_68;
    u64 field_70;
    Unk_d2df30_Self_78* field_78;
    u8 field_80[0x8];
};
PKMN_OFFSET_ASSERT(Unk_23e8ee0, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_23e8ee0, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_23e8ee0, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_23e8ee0, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_23e8ee0, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_23e8ee0, field_80, 0x80);
struct Unk_d2df30_Self_78_58;
struct Unk_d2df30_Self_78 {
    u64 _0[0x4];
    u64 field_20;
    u64 field_28;
    u64 field_30;
    u64 field_38;
    u32 field_40;
    u16 field_44;
    u16 field_46;
    u64 field_48;
    u8 _50[0x8];
    Unk_d2df30_Self_78_58* field_58;
};
PKMN_OFFSET_ASSERT(Unk_d2df30_Self_78, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_d2df30_Self_78, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_d2df30_Self_78, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_d2df30_Self_78, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_d2df30_Self_78, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_d2df30_Self_78, field_44, 0x44);
PKMN_OFFSET_ASSERT(Unk_d2df30_Self_78, field_46, 0x46);
PKMN_OFFSET_ASSERT(Unk_d2df30_Self_78, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_d2df30_Self_78, field_58, 0x58);
struct Unk_d2df30_Self_78_58 {
    void* field_0;
    void* field_8;
    u64 field_10;
};
PKMN_OFFSET_ASSERT(Unk_d2df30_Self_78_58, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_d2df30_Self_78_58, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_d2df30_Self_78_58, field_10, 0x10);
struct Unk_d2df30_Self_58 {
    virtual void vf0();
};
struct Unk_d2df30_Self_60 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(void*, u64, u64);
};
bool Unk_65d830();
void Unk_65d940(bool);
void Unk_c5f030(u64, void*);
void Unk_d2e1d0(void*, void*);

// 0x7100d2df30
Unk_23e8ee0::~Unk_23e8ee0() {
    bool r0 = Unk_65d830();
    Unk_65d940(false);
    Unk_d2df30_Self_78* p0 = field_78;
    u32 v0 = p0->field_40;
    u64 v1 = p0->field_38;
    p0->field_38 = v1 - (static_cast<u64>(v0) << 3);
    u64 v2 = p0->field_28;
    p0->field_40 = 0;
    p0->field_44 = 0;
    u64 v4;
    if (v2 != 0) {
        u64 v3 = p0->field_20;
        v4 = reinterpret_cast<u64>(static_cast<u8*>(reinterpret_cast<void*>(v2)) + v3);
    } else {
        p0->field_20 = 0;
        v4 = 0;
    }
    Unk_d2df30_Self_78_58* p1 = p0->field_58;
    p0->field_30 = v4;
    p0->field_38 = v2;
    p0->field_46 = 0;
    p0->field_48 = 1;
    if (p1 != nullptr) {
        void* p2 = p1->field_8;
        Unk_c5f030(reinterpret_cast<u64>(p1), p2);
        p1->field_10 = 0;
        p1->field_0 = &p1->field_8;
        p1->field_8 = nullptr;
    }
    Unk_d2df30_Self_78* p3 = field_78;
    field_78 = nullptr;
    if (p3 != nullptr) {
        Unk_d2e1d0(field_80, p3);
    }
    Unk_65d940(r0);
    Unk_d2df30_Self_58* p4 = field_58;
    field_58 = nullptr;
    if (p4 != nullptr) {
        p4->vf0();
        Unk_d2df30_Self_60* p5 = field_60;
        u64 v5 = field_68;
        u64 v6 = field_70;
        p5->vf3(p4, v5, v6);
    }
    Unk_d2df30_Self_78* p6 = field_78;
    field_78 = nullptr;
    if (p6 != nullptr) {
        Unk_d2e1d0(field_80, p6);
    }
    Unk_d2df30_Self_58* p7 = field_58;
    field_58 = nullptr;
    if (p7 == nullptr) {
        return;
    }
    p7->vf0();
    Unk_d2df30_Self_60* p8 = field_60;
    u64 v7 = field_68;
    u64 v8 = field_70;
    p8->vf3(p7, v7, v8);
}

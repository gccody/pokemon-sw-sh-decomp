// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_69ea20_Self_0;
struct Unk_69ea20_Self_8;
struct Unk_69ea20_Self_20;
struct Unk_69ea20_Self_28;
struct Unk_69ea20_Self {
    Unk_69ea20_Self_0* field_0;
    Unk_69ea20_Self_8* field_8;
    u64 field_10;
    u64 field_18;
    Unk_69ea20_Self_20* field_20;
    Unk_69ea20_Self_28* field_28;
    u64 field_30;
    u64 field_38;
};
PKMN_OFFSET_ASSERT(Unk_69ea20_Self, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_69ea20_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_69ea20_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_69ea20_Self, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_69ea20_Self, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_69ea20_Self, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_69ea20_Self, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_69ea20_Self, field_38, 0x38);
struct Unk_69ea20_Self_20_40_0;
struct Unk_69ea20_Self_20_40_8;
struct Unk_69ea20_Self_20_40 {
    Unk_69ea20_Self_20_40_0* field_0;
    Unk_69ea20_Self_20_40_8* field_8;
    u64 field_10;
    u64 field_18;
};
PKMN_OFFSET_ASSERT(Unk_69ea20_Self_20_40, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_69ea20_Self_20_40, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_69ea20_Self_20_40, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_69ea20_Self_20_40, field_18, 0x18);
struct Unk_69ea20_Self_20_40_0 {
    virtual void vf0();
};
struct Unk_69ea20_Self_20_40_8 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(void*, u64, u64);
};
struct Unk_69ea20_Self_20_0 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(void*, u64, u64);
};
struct Unk_69ea20_Self_20_30 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
};
struct Unk_69ea20_Self_28 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(void*, u64, u64);
};
struct Unk_69ea20_Self_0_30 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
};
struct Unk_69ea20_Self_8 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(void*, u64, u64);
};
struct Unk_69ea20_Self_20 {
    Unk_69ea20_Self_20_0* field_0;
    u8 _8[0x8];
    u8 field_10[0x20];
    Unk_69ea20_Self_20_30* field_30;
    u8 _38[0x8];
    Unk_69ea20_Self_20_40* field_40;
    u64 field_48;
    u64 field_50;
};
PKMN_OFFSET_ASSERT(Unk_69ea20_Self_20, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_69ea20_Self_20, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_69ea20_Self_20, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_69ea20_Self_20, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_69ea20_Self_20, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_69ea20_Self_20, field_50, 0x50);
struct Unk_69ea20_Self_0 {
    u64 _0[0x2];
    u8 field_10[0x20];
    Unk_69ea20_Self_0_30* field_30;
};
PKMN_OFFSET_ASSERT(Unk_69ea20_Self_0, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_69ea20_Self_0, field_30, 0x30);

// 0x710069ea20
void Unk_69ea20(u64 a0) {
    Unk_69ea20_Self_20* p0 = reinterpret_cast<Unk_69ea20_Self*>(a0)->field_20;
    reinterpret_cast<Unk_69ea20_Self*>(a0)->field_20 = nullptr;
    if (p0 != nullptr) {
        u64 v0 = p0->field_48;
        if (v0 != 0) {
            Unk_69ea20_Self_20_40* p1 = p0->field_40;
            Unk_69ea20_Self_20_40* p2 = p1;
            u64 v1 = v0;
            do {
                Unk_69ea20_Self_20_40_0* p3 = p2->field_0;
                u64 v2 = v1 - 1;
                p2->field_0 = nullptr;
                if (p3 != nullptr) {
                    p3->vf0();
                    u64 v3 = p2->field_10;
                    u64 v4 = p2->field_18;
                    p2->field_8->vf3(p3, v3, v4);
                }
                p2 = p2 + 1;
                v1 = v2;
            } while (v1 != 0);
        }
        u64 v5 = p0->field_50;
        if (v5 != 0) {
            void* p4 = p0->field_40;
            p0->field_0->vf3(p4, v5 << 5, 8);
        }
        Unk_69ea20_Self_20_30* p5 = p0->field_30;
        if (static_cast<void*>(reinterpret_cast<Unk_69ea20_Self_20_30*>(p0->field_10)) != p5) {
            if (p5 != nullptr) {
                p5->vf5();
            }
        } else {
            p5->vf4();
        }
        u64 v6 = reinterpret_cast<Unk_69ea20_Self*>(a0)->field_30;
        u64 v7 = reinterpret_cast<Unk_69ea20_Self*>(a0)->field_38;
        reinterpret_cast<Unk_69ea20_Self*>(a0)->field_28->vf3(p0, v6, v7);
    }
    Unk_69ea20_Self_0* p6 = reinterpret_cast<Unk_69ea20_Self*>(a0)->field_0;
    reinterpret_cast<Unk_69ea20_Self*>(a0)->field_0 = nullptr;
    if (p6 == nullptr) {
        return;
    }
    Unk_69ea20_Self_0_30* p7 = p6->field_30;
    if (static_cast<void*>(reinterpret_cast<Unk_69ea20_Self_0_30*>(p6->field_10)) != p7) {
        if (p7 != nullptr) {
            p7->vf5();
        }
    } else {
        p7->vf4();
    }
    u64 v8 = reinterpret_cast<Unk_69ea20_Self*>(a0)->field_10;
    u64 v9 = reinterpret_cast<Unk_69ea20_Self*>(a0)->field_18;
    reinterpret_cast<Unk_69ea20_Self*>(a0)->field_8->vf3(p6, v8, v9);
}

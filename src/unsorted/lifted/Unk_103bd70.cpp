// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <string.h>
#include <types.h>

template <class A>
struct Unk_Freer {
    A field_0;
    u64 field_8;
    u64 field_10;
};
struct Unk_103bd70_Self_350_0;
struct Unk_103bd70_Self_350_8;
struct Unk_103bd70_Self_350 {
    Unk_103bd70_Self_350_0* field_0;
    Unk_Freer<Unk_103bd70_Self_350_8*> field_8;
};
PKMN_OFFSET_ASSERT(Unk_103bd70_Self_350, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_103bd70_Self_350, field_8, 0x8);
struct Unk_103bd70_Self_350_8 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(void*, u64, u64);
};
struct Unk_103bd70_Self {
    u64 _0[0x6a];
    Unk_103bd70_Self_350* field_350;
    u64 field_358;
};
PKMN_OFFSET_ASSERT(Unk_103bd70_Self, field_350, 0x350);
PKMN_OFFSET_ASSERT(Unk_103bd70_Self, field_358, 0x358);
struct Unk_103bd70_Self_350_0 {
    u64 field_0;
    u64 field_8;
    u8 _10[0x10];
    u8 field_20[0x8];
};
PKMN_OFFSET_ASSERT(Unk_103bd70_Self_350_0, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_103bd70_Self_350_0, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_103bd70_Self_350_0, field_20, 0x20);

// 0x710103bd70
void Unk_103bd70(Unk_103bd70_Self* a0) {
    u64 v0 = a0->field_358;
    if (v0 == 0) {
        return;
    }
    Unk_103bd70_Self_350* p0 = a0->field_350;
    Unk_103bd70_Self_350* p1 = p0;
    Unk_103bd70_Self_350* p4;
    do {
        for (;;) {
            Unk_103bd70_Self_350_0* p2 = p1->field_0;
            u64 v1 = p2->field_0;
            bool r0 = reinterpret_cast<bool (*)(void*)>(v1)(p2->field_20);
            Unk_103bd70_Self_350* p3 = a0->field_350;
            u64 v2 = a0->field_358;
            p4 = &p3[v2];
            if (!r0) {
                break;
            }
            Unk_103bd70_Self_350* p12;
            if (p1 + 1 != p4) {
                Unk_103bd70_Self_350* p5 = p1 + 1;
                Unk_103bd70_Self_350* p6 = p1;
                do {
                    Unk_103bd70_Self_350_0* p7 = p5->field_0;
                    Unk_103bd70_Self_350_0* p8 = p6->field_0;
                    p5->field_0 = nullptr;
                    p6->field_0 = p7;
                    if (p8 != nullptr) {
                        u64 v3 = p8->field_8;
                        if (v3 != 0) {
                            void* p9 = p8->field_20;
                            memset(p8, 0, 0x20);
                            reinterpret_cast<void (*)(void*)>(v3)(p9);
                        }
                        Unk_103bd70_Self_350_8* p10 = p6->field_8.field_0;
                        u64 v4 = p6->field_8.field_8;
                        u64 v5 = p6->field_8.field_10;
                        p10->vf3(p8, v4, v5);
                    }
                    p6->field_8 = p5->field_8;
                    p5 = p5 + 1;
                    p6 = p6 + 1;
                } while (p4 != p5);
                Unk_103bd70_Self_350* p11 = a0->field_350;
                u64 v6 = a0->field_358;
                p12 = &p11[v6];
            } else {
                p12 = p1 + 1;
            }
            Unk_103bd70_Self_350_0* p13 = p12[-1].field_0;
            p12[-1].field_0 = nullptr;
            if (p13 != nullptr) {
                u64 v7 = p13->field_8;
                if (v7 != 0) {
                    void* p14 = p13->field_20;
                    memset(p13, 0, 0x20);
                    reinterpret_cast<void (*)(void*)>(v7)(p14);
                }
                Unk_103bd70_Self_350_8* p15 = p12[-1].field_8.field_0;
                u64 v8 = p12[-1].field_8.field_8;
                u64 v9 = p12[-1].field_8.field_10;
                p15->vf3(p13, v8, v9);
            }
            u64 v10 = a0->field_358;
            Unk_103bd70_Self_350* p16 = a0->field_350;
            a0->field_358 = v10 - 1;
            if (&p16[v10 - 1] == p1) {
                return;
            }
        }
        p1 = p1 + 1;
    } while (p4 != p1);
}

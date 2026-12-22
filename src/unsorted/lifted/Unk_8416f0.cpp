// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_8130b0;
struct Unk_813130;
struct Unk_813270;
struct Unk_829270;
struct Unk_82aa80;
struct Unk_8416f0_Local70 {
    u64 field_0;
    u64 field_8;
    void* field_10;
    u32 field_18;
    bool field_1c;
    u8 _1d[0x3];
};
PKMN_OFFSET_ASSERT(Unk_8416f0_Local70, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_8416f0_Local70, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_8416f0_Local70, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_8416f0_Local70, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_8416f0_Local70, field_1c, 0x1c);
struct Unk_8416f0_Local70_ {
    u64 field_0;
    u64 field_8;
    void* field_10;
    u32 field_18;
    u8 field_1c;
    u8 _1d[0x3];
};
PKMN_OFFSET_ASSERT(Unk_8416f0_Local70_, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_8416f0_Local70_, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_8416f0_Local70_, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_8416f0_Local70_, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_8416f0_Local70_, field_1c, 0x1c);
struct Unk_8416f0_Local48 {
    u8 field_0;
    u8 _1[0x7];
};
PKMN_OFFSET_ASSERT(Unk_8416f0_Local48, field_0, 0x0);
struct Unk_8416f0_Local48_ {
    u8 field_0;
    u8 _1[0x3];
    u32 field_4;
};
PKMN_OFFSET_ASSERT(Unk_8416f0_Local48_, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_8416f0_Local48_, field_4, 0x4);
u32 Unk_813270_getField4c(const Unk_813270*);
void Unk_813130_clearField4e(Unk_813130*);
void* Unk_813140(Unk_813130*);
void Unk_8419c0(void*, void*, void*);
void* Unk_829270_getField1d60(const Unk_829270*);
void* Unk_82aa80_getField60(const Unk_82aa80*);
void Unk_841840(void*, u64, void*, u64, u32, u32);
void Unk_8130b0_remove(Unk_8130b0*, void*);

// 0x71008416f0
void Unk_8416f0(void* a0, void* a1, u64 a2, u64 a3, void* a4) {
    u32* p1_ = static_cast<u32*>(a1);
    u32 r0 = Unk_813270_getField4c(static_cast<const Unk_813270*>(a4));
    Unk_813130_clearField4e(static_cast<Unk_813130*>(a4));
    void* r1 = Unk_813140(static_cast<Unk_813130*>(a4));
    if (r1 == nullptr) {
        return;
    }
    Unk_8416f0_Local48 l3;
    if (r0 == 1) {
        void* p0 = r1;
        do {
            u32 v0 = *p1_;
            Unk_8416f0_Local48_ l1;
            Unk_8416f0_Local70_ l0;
            {
                l0.field_10 = p0;
                l0.field_0 = a2;
                l0.field_1c = r0;
                l0.field_8 = a3;
                l0.field_18 = v0;
                Unk_8419c0(Unk_829270_getField1d60(static_cast<const Unk_829270*>(
                               Unk_82aa80_getField60(static_cast<const Unk_82aa80*>(a0)))),
                           &l1, &l0);
                u8 v1 = l1.field_0;
                if (v1 == 0) {
                    u32 v2 = l1.field_4;
                    u32 v3 = *p1_;
                    Unk_841840(a0, a3, p0, a2, v3, v2);
                    Unk_8130b0_remove(static_cast<Unk_8130b0*>(a4), p0);
                }
            }
            void* r2 = Unk_813140(static_cast<Unk_813130*>(a4));
            p0 = r2;
        } while (p0 != nullptr);
        return;
    }
    void* p1 = r1;
    do {
        u32 v4 = *p1_;
        Unk_8416f0_Local70 l2;
        l2.field_10 = p1;
        l2.field_0 = a2;
        l2.field_8 = a3;
        l2.field_1c = 1 != 0;
        l2.field_18 = v4;
        Unk_8419c0(Unk_829270_getField1d60(static_cast<const Unk_829270*>(
                       Unk_82aa80_getField60(static_cast<const Unk_82aa80*>(a0)))),
                   &l3, &l2);
        u8 v5 = l3.field_0;
        if (v5 == 0) {
            Unk_8130b0_remove(static_cast<Unk_8130b0*>(a4), p1);
        }
        void* r3 = Unk_813140(static_cast<Unk_813130*>(a4));
        p1 = r3;
    } while (p1 != nullptr);
}

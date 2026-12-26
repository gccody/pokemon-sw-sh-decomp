// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_811d90_Self;
struct Unk_7ee6b0;
struct Unk_8286b0;
struct Unk_82a9b0;
struct Unk_82a9c0;
struct Unk_82a9e0;
struct Unk_82aa80;
struct Unk_83a110_Arg2_18 {
    u32 _0[0x1];
    u32 field_4;
    u8 _8[0x1];
    u8 field_9;
};
PKMN_OFFSET_ASSERT(Unk_83a110_Arg2_18, field_4, 0x4);
PKMN_OFFSET_ASSERT(Unk_83a110_Arg2_18, field_9, 0x9);
struct Unk_83a110_Arg2_0;
struct Unk_83a110_Arg2 {
    Unk_83a110_Arg2_0* field_0;
    u64 field_8;
    void* field_10;
    Unk_83a110_Arg2_18* field_18;
    u8 field_20;
    bool field_21;
};
PKMN_OFFSET_ASSERT(Unk_83a110_Arg2, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_83a110_Arg2, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_83a110_Arg2, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_83a110_Arg2, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_83a110_Arg2, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_83a110_Arg2, field_21, 0x21);
struct Unk_83a110_Local70 {
    void* field_0;
    u64 field_8;
    u32 field_10;
    u8 _14[0x4];
    Unk_83a110_Arg2_0* field_18;
    void* field_20;
    bool field_28;
    u8 _29[0x7];
};
PKMN_OFFSET_ASSERT(Unk_83a110_Local70, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_83a110_Local70, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_83a110_Local70, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_83a110_Local70, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_83a110_Local70, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_83a110_Local70, field_28, 0x28);
struct Unk_83a110_Arg2_0 {
    u32 _0[0xd];
    u32 field_34;
    u8 _38[0x10];
    u8 field_48[0x8];
};
PKMN_OFFSET_ASSERT(Unk_83a110_Arg2_0, field_34, 0x34);
PKMN_OFFSET_ASSERT(Unk_83a110_Arg2_0, field_48, 0x48);
struct Unk_83a110_S0 {
    u64 _0[0x1];
};
void* Unk_82a9e0_getField20(const Unk_82a9e0*);
void Unk_80e310(Unk_811d90_Self*,
                const Unk_7ee6b0*,
                u32,
                const s32*,
                const Unk_7ee6b0* const*,
                bool);
u32 Unk_7ee6b0_getField7d(const Unk_7ee6b0*);
void* Unk_82a9b0_getField8(const Unk_82a9b0*);
void* Unk_82a9c0_getField10(const Unk_82a9c0*);
void Unk_80dbd0(void*, void*, void*, u32, u32, u32, u32);
void Unk_83a310(void*, void*, void*);
void* Unk_8286b0_getField520(const Unk_8286b0*);
void* Unk_82aa80_getField60(const Unk_82aa80*);

// 0x710083a110
void Unk_83a110(void* a0, void*, void* a2) {
    Unk_83a110_Arg2* p2_ = static_cast<Unk_83a110_Arg2*>(a2);
    Unk_83a110_Arg2_18* p0 = p2_->field_18;
    if (p0->field_9 != 0) {
        void* r0 = Unk_82a9e0_getField20(static_cast<const Unk_82a9e0*>(a0));
        Unk_83a110_Arg2_0* p1 = p2_->field_0;
        Unk_80e310(static_cast<Unk_811d90_Self*>(r0), static_cast<const Unk_7ee6b0*>(p2_->field_10),
                   p2_->field_20, reinterpret_cast<const s32*>(&p1->field_34),
                   reinterpret_cast<const Unk_7ee6b0* const*>(p1), p2_->field_21);
        u8 v0 = p2_->field_20;
        if (v0 != 0) {
            u64 v1 = 0;
            u8 v2 = v0;
            do {
                Unk_83a110_Arg2_0* p2 = p2_->field_0;
                u8 v4;
                if (reinterpret_cast<s32*>(reinterpret_cast<u8*>(p2) + 0x34)[v1] >= 8) {
                    u32 r1 = Unk_7ee6b0_getField7d(
                        reinterpret_cast<const Unk_7ee6b0*>(reinterpret_cast<u64*>(p2)[v1]));
                    void* r2 = Unk_82a9b0_getField8(static_cast<const Unk_82a9b0*>(a0));
                    void* r3 = Unk_82a9c0_getField10(static_cast<const Unk_82a9c0*>(a0));
                    Unk_80dbd0(r2, r3, Unk_82a9e0_getField20(static_cast<const Unk_82a9e0*>(a0)), 8,
                               r1, 0, 0);
                    u8 v3 = p2_->field_20;
                    v4 = v3;
                } else {
                    v4 = v2;
                }
                v1 = v1 + 1;
                v2 = v4;
            } while (v1 < static_cast<u64>(v2));
        }
    } else {
        if (p0->field_4 == 7) {
            p0->field_4 = p2_->field_0->field_34;
        }
    }
    void* p3 = p2_->field_10;
    u64 v5 = p2_->field_8;
    Unk_83a110_Arg2_0* p4 = p2_->field_0;
    u8 v6 = p2_->field_20;
    bool v7 = p2_->field_21;
    Unk_83a110_Local70 l0;
    l0.field_0 = p3;
    l0.field_8 = v5;
    l0.field_10 = v6;
    l0.field_18 = p4;
    l0.field_20 = p4->field_48;
    l0.field_28 = v7;
    Unk_83a110_S0 l1;
    Unk_83a310(Unk_8286b0_getField520(static_cast<const Unk_8286b0*>(
                   Unk_82aa80_getField60(static_cast<const Unk_82aa80*>(a0)))),
               &l1, &l0);
}

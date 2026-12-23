// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_80e820;
struct Unk_812de0;
struct Unk_813130;
struct Unk_829260;
struct Unk_82a9e0;
struct Unk_82aa30;
struct Unk_82aa80;
struct Unk_83e940_Local50 {
    u64 field_0;
    u64 field_8;
    u64 field_10;
    u32 field_18;
    bool field_1c;
    u8 _1d[0x3];
};
PKMN_OFFSET_ASSERT(Unk_83e940_Local50, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_83e940_Local50, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_83e940_Local50, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_83e940_Local50, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_83e940_Local50, field_1c, 0x1c);
struct Unk_83e940_Arg2 {
    u32* field_0;
    u64 field_8;
    u64 field_10;
    void* field_18;
};
PKMN_OFFSET_ASSERT(Unk_83e940_Arg2, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_83e940_Arg2, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_83e940_Arg2, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_83e940_Arg2, field_18, 0x18);
struct Unk_83e940_Local58 {
    u8 field_0;
    u8 _1[0x7];
};
PKMN_OFFSET_ASSERT(Unk_83e940_Local58, field_0, 0x0);
struct Unk_82aa30_Result {
    u64 _0[0x2];
    u8 field_10[0x24];
    u8 field_34;
};
PKMN_OFFSET_ASSERT(Unk_82aa30_Result, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_82aa30_Result, field_34, 0x34);
void Unk_813130_clearField4e(Unk_813130*);
u64 Unk_813140(Unk_813130*);
void Unk_83ae70(void*, void*, void*);
void* Unk_829260_getField1d40(const Unk_829260*);
void* Unk_82aa80_getField60(const Unk_82aa80*);
void Unk_812de0_set(Unk_812de0*);
Unk_82aa30_Result* Unk_82aa30_call(const Unk_82aa30*);
void Unk_80e820_call(const Unk_80e820*);
void* Unk_82a9e0_getField20(const Unk_82a9e0*);

// 0x710083e940
void Unk_83e940(void* a0, u64, void* a2) {
    Unk_83e940_Arg2* p2_ = static_cast<Unk_83e940_Arg2*>(a2);
    Unk_813130_clearField4e(static_cast<Unk_813130*>(p2_->field_18));
    u64 r0 = Unk_813140(static_cast<Unk_813130*>(p2_->field_18));
    if (r0 != 0) {
        u64 v0 = r0;
        bool v1 = false;
        do {
            u32* p0 = p2_->field_0;
            u64 v2 = p2_->field_8;
            u64 v3 = p2_->field_10;
            Unk_83e940_Local50 l0;
            l0.field_0 = v2;
            l0.field_8 = v3;
            l0.field_10 = v0;
            l0.field_1c = 1 != 0;
            l0.field_18 = *p0;
            Unk_83e940_Local58 l1;
            Unk_83ae70(Unk_829260_getField1d40(static_cast<const Unk_829260*>(
                           Unk_82aa80_getField60(static_cast<const Unk_82aa80*>(a0)))),
                       &l1, &l0);
            bool v4;
            if (l1.field_0 != 0) {
                Unk_812de0_set(reinterpret_cast<Unk_812de0*>(
                    Unk_82aa30_call(static_cast<const Unk_82aa30*>(a0))->field_10));
                v4 = true;
            } else {
                v4 = v1;
            }
            u64 r1 = Unk_813140(static_cast<Unk_813130*>(p2_->field_18));
            v0 = r1;
            v1 = v4;
        } while (v0 != 0);
        if (v1) {
            return;
        }
    }
    if (Unk_82aa30_call(static_cast<const Unk_82aa30*>(a0))->field_34 != 0) {
        return;
    }
    Unk_80e820_call(
        static_cast<const Unk_80e820*>(Unk_82a9e0_getField20(static_cast<const Unk_82a9e0*>(a0))));
}

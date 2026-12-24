// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_7ee6b0;
struct Unk_80e230;
struct Unk_80e820;
struct Unk_829260;
struct Unk_82a9e0;
struct Unk_82aa30;
struct Unk_82aa80;
struct Unk_841840_Local50 {
    u64 field_0;
    u64 field_8;
    void* field_10;
    u32 field_18;
    u8 field_1c;
    u8 _1d[0x3];
};
PKMN_OFFSET_ASSERT(Unk_841840_Local50, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_841840_Local50, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_841840_Local50, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_841840_Local50, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_841840_Local50, field_1c, 0x1c);
struct Unk_82aa30_Result {
    u32 _0[0xd];
    u8 field_34;
};
PKMN_OFFSET_ASSERT(Unk_82aa30_Result, field_34, 0x34);
struct Unk_841840_S0 {
    u64 _0[0x1];
};
void Unk_80e820_call(const Unk_80e820*);
void* Unk_82a9e0_getField20(const Unk_82a9e0*);
void Unk_80e230_call(const Unk_80e230*, u32, u32);
u8 Unk_7ee6b0_getField7d(const Unk_7ee6b0*);
Unk_82aa30_Result* Unk_82aa30_call(const Unk_82aa30*);
void Unk_83ae70(void*, void*, void*);
void* Unk_829260_getField1d40(const Unk_829260*);
void* Unk_82aa80_getField60(const Unk_82aa80*);

// 0x7100841840
void Unk_841840(void* a0, u64 a1, void* a2, u64 a3, u32 a4, u32 a5) {
    if (a5 != 2) {
        if (a5 == 0) {
            Unk_80e820_call(static_cast<const Unk_80e820*>(
                Unk_82a9e0_getField20(static_cast<const Unk_82a9e0*>(a0))));
        } else {
            if (a5 != 1) {
                return;
            }
            void* r0 = Unk_82a9e0_getField20(static_cast<const Unk_82a9e0*>(a0));
            Unk_80e230_call(static_cast<const Unk_80e230*>(r0), 0x120,
                            Unk_7ee6b0_getField7d(static_cast<const Unk_7ee6b0*>(a2)));
        }
        Unk_82aa30_call(static_cast<const Unk_82aa30*>(a0))->field_34 = 1;
        return;
    }
    Unk_841840_S0 l1;
    Unk_841840_Local50 l0;
    l0.field_8 = a1;
    l0.field_10 = a2;
    l0.field_0 = a3;
    l0.field_18 = a4;
    l0.field_1c = 1;
    Unk_83ae70(Unk_829260_getField1d40(static_cast<const Unk_829260*>(
                   Unk_82aa80_getField60(static_cast<const Unk_82aa80*>(a0)))),
               &l1, &l0);
}

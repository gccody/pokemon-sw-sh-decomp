// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_7ee6b0;
struct Unk_804630_Flow;
struct Unk_80e820;
struct Unk_812de0;
struct Unk_8284e0;
struct Unk_82a9e0;
struct Unk_82aa10;
struct Unk_82aa30;
struct Unk_82aa80;
struct Unk_83e730_Local38 {
    Unk_83e730_Local38(u8 a0, u8 a1, u8 a2, u8 a3) : field_4(false) {
        field_3 = a0;
        field_0 = a1;
        field_1 = a2;
        field_2 = a3;
    }
    Unk_83e730_Local38() {}
    u8 field_0;
    u8 field_1;
    u8 field_2;
    u8 field_3;
    bool field_4;
    u8 _5[0x3];
};
PKMN_OFFSET_ASSERT(Unk_83e730_Local38, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_83e730_Local38, field_1, 0x1);
PKMN_OFFSET_ASSERT(Unk_83e730_Local38, field_2, 0x2);
PKMN_OFFSET_ASSERT(Unk_83e730_Local38, field_3, 0x3);
PKMN_OFFSET_ASSERT(Unk_83e730_Local38, field_4, 0x4);
struct Unk_83e730_Local40 {
    u8 field_0;
    u8 _1[0x7];
};
PKMN_OFFSET_ASSERT(Unk_83e730_Local40, field_0, 0x0);
struct Unk_82aa30_Result {
    u64 _0[0x2];
    u8 field_10[0x8];
};
PKMN_OFFSET_ASSERT(Unk_82aa30_Result, field_10, 0x10);
u8 Unk_80a950(Unk_804630_Flow*, u8, const Unk_7ee6b0*);
void* Unk_82aa10_getField38(const Unk_82aa10*);
u8 Unk_7ee6b0_getField7d(const Unk_7ee6b0*);
void Unk_838a20(void*, void*, void*);
void* Unk_8284e0_getField1a0(const Unk_8284e0*);
void* Unk_82aa80_getField60(const Unk_82aa80*);
void Unk_812de0_set(Unk_812de0*);
Unk_82aa30_Result* Unk_82aa30_call(const Unk_82aa30*);
void Unk_80e820_call(const Unk_80e820*);
void* Unk_82a9e0_getField20(const Unk_82a9e0*);
void Unk_83e7f0(void*);

// 0x710083e730
void Unk_83e730(void* a0, void* a1, u8 a2) {
    u8 r0 = Unk_80a950(
        static_cast<Unk_804630_Flow*>(Unk_82aa10_getField38(static_cast<const Unk_82aa10*>(a0))),
        a2, static_cast<const Unk_7ee6b0*>(a1));
    Unk_83e730_Local38 l0(Unk_7ee6b0_getField7d(static_cast<const Unk_7ee6b0*>(a1)), a2, r0 + 5,
                          r0);
    Unk_83e730_Local40 l1;
    Unk_838a20(Unk_8284e0_getField1a0(static_cast<const Unk_8284e0*>(
                   Unk_82aa80_getField60(static_cast<const Unk_82aa80*>(a0)))),
               &l1, &l0);
    u8 v0 = l1.field_0;
    if (v0 == 0) {
        Unk_812de0_set(reinterpret_cast<Unk_812de0*>(
            Unk_82aa30_call(static_cast<const Unk_82aa30*>(a0))->field_10));
        return;
    }
    if (v0 != 2) {
        Unk_80e820_call(static_cast<const Unk_80e820*>(
            Unk_82a9e0_getField20(static_cast<const Unk_82a9e0*>(a0))));
        return;
    }
    Unk_83e7f0(a0);
}

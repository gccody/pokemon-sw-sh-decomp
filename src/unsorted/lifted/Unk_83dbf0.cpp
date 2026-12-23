// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_23acc98_Result;
struct Unk_23ad898;
struct Unk_7ee6b0;
struct Unk_804630_Flow;
struct Unk_80e820;
struct Unk_812de0;
struct Unk_813270;
struct Unk_828820;
struct Unk_828e20;
struct Unk_82a9e0;
struct Unk_82aa10;
struct Unk_82aa30;
struct Unk_82aa80;
struct Unk_83ddc0_Arg;
struct Unk_83dbf0_Local40 {
    void* field_0;
    u8 _8[0x10];
};
PKMN_OFFSET_ASSERT(Unk_83dbf0_Local40, field_0, 0x0);
struct Unk_83dbf0_Local40__ {
    u8 field_0;
    u8 _1[0x17];
};
PKMN_OFFSET_ASSERT(Unk_83dbf0_Local40__, field_0, 0x0);
struct Unk_83dbf0_Local40_ {
    void* field_0;
    void* field_8;
    u16 field_10;
    u8 _12[0x6];
};
PKMN_OFFSET_ASSERT(Unk_83dbf0_Local40_, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_83dbf0_Local40_, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_83dbf0_Local40_, field_10, 0x10);
struct Unk_83dbf0_Arg2 {
    u32* field_0;
    void* field_8;
    void* field_10;
};
PKMN_OFFSET_ASSERT(Unk_83dbf0_Arg2, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_83dbf0_Arg2, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_83dbf0_Arg2, field_10, 0x10);
struct Unk_83dbf0_Local28 {
    u8 field_0;
    u8 _1[0x7];
};
PKMN_OFFSET_ASSERT(Unk_83dbf0_Local28, field_0, 0x0);
struct Unk_82aa30_Result {
    u64 _0[0x2];
    u8 field_10[0x24];
    u8 field_34;
};
PKMN_OFFSET_ASSERT(Unk_82aa30_Result, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_82aa30_Result, field_34, 0x34);
struct Unk_83dbf0_S0 {
    u64 _0[0x1];
};
void Unk_83ddc0(Unk_23ad898*, Unk_23acc98_Result&, const Unk_83ddc0_Arg&);
void* Unk_828820_getField800(const Unk_828820*);
void* Unk_82aa80_getField60(const Unk_82aa80*);
bool Unk_80ad90(Unk_804630_Flow*, const u32*, const Unk_7ee6b0*, const Unk_813270*, bool*);
void* Unk_82aa10_getField38(const Unk_82aa10*);
Unk_82aa30_Result* Unk_82aa30_call(const Unk_82aa30*);
void Unk_80e820_call(const Unk_80e820*);
void* Unk_82a9e0_getField20(const Unk_82a9e0*);
void Unk_83e400(void*, void*, void*);
void* Unk_828e20_getField1480(const Unk_828e20*);
void Unk_812de0_set(Unk_812de0*);

// 0x710083dbf0
void Unk_83dbf0(void* a0, u64, void* a2) {
    Unk_83dbf0_Arg2* p2_ = static_cast<Unk_83dbf0_Arg2*>(a2);
    u32 v0 = *p2_->field_0;
    Unk_83dbf0_Local28 l4;
    if (v0 == 0x11d) {
        void* p0 = p2_->field_8;
        void* p1 = p2_->field_10;
        Unk_83dbf0_S0 l1;
        Unk_83dbf0_Local40_ l0;
        {
            l0.field_10 = 1;
            l0.field_0 = p0;
            l0.field_8 = p1;
            Unk_83ddc0(
                static_cast<Unk_23ad898*>(Unk_828820_getField800(static_cast<const Unk_828820*>(
                    Unk_82aa80_getField60(static_cast<const Unk_82aa80*>(a0))))),
                *reinterpret_cast<Unk_23acc98_Result*>(&l1),
                *reinterpret_cast<Unk_83ddc0_Arg*>(&l0));
        }
        return;
    }
    if (v0 != 0xa4) {
        Unk_83dbf0_Local40__ l2;
        if (!Unk_80ad90(static_cast<Unk_804630_Flow*>(
                            Unk_82aa10_getField38(static_cast<const Unk_82aa10*>(a0))),
                        reinterpret_cast<const u32*>(p2_->field_0),
                        static_cast<const Unk_7ee6b0*>(p2_->field_8),
                        static_cast<const Unk_813270*>(p2_->field_10),
                        reinterpret_cast<bool*>(&l2))) {
            if (l2.field_0 == 0) {
                return;
            }
            if (Unk_82aa30_call(static_cast<const Unk_82aa30*>(a0))->field_34 != 0) {
                return;
            }
            Unk_80e820_call(static_cast<const Unk_80e820*>(
                Unk_82a9e0_getField20(static_cast<const Unk_82a9e0*>(a0))));
            return;
        }
    } else {
        Unk_83dbf0_Local40 l3;
        l3.field_0 = p2_->field_8;
        Unk_83e400(Unk_828e20_getField1480(static_cast<const Unk_828e20*>(
                       Unk_82aa80_getField60(static_cast<const Unk_82aa80*>(a0)))),
                   &l4, &l3);
        if (l4.field_0 == 0) {
            return;
        }
    }
    Unk_812de0_set(reinterpret_cast<Unk_812de0*>(
        Unk_82aa30_call(static_cast<const Unk_82aa30*>(a0))->field_10));
}

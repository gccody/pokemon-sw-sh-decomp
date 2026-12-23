// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_7c2d80_Main;
struct Unk_7ecc90_Con;
struct Unk_7ee6b0;
struct Unk_7fe1d0;
struct Unk_804630_Flow;
struct Unk_80e820;
struct Unk_82a9b0;
struct Unk_82a9c0;
struct Unk_82a9e0;
struct Unk_82a9f0;
struct Unk_82aa10;
struct Unk_82aa30;
struct Unk_831020;
struct Unk_845f20_Arg1 {
    u8 field_0;
    u8 field_1;
};
PKMN_OFFSET_ASSERT(Unk_845f20_Arg1, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_845f20_Arg1, field_1, 0x1);
struct Unk_82aa30_Result {
    u64 _0[0x2];
    u32 field_10;
    u8 field_14;
    u8 field_15;
    u16 field_16;
    bool field_18;
};
PKMN_OFFSET_ASSERT(Unk_82aa30_Result, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_82aa30_Result, field_14, 0x14);
PKMN_OFFSET_ASSERT(Unk_82aa30_Result, field_15, 0x15);
PKMN_OFFSET_ASSERT(Unk_82aa30_Result, field_16, 0x16);
PKMN_OFFSET_ASSERT(Unk_82aa30_Result, field_18, 0x18);
struct Unk_845f20_Arg2 {
    void* field_0;
    u32* field_8;
    u8 field_10;
};
PKMN_OFFSET_ASSERT(Unk_845f20_Arg2, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_845f20_Arg2, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_845f20_Arg2, field_10, 0x10);
struct Unk_845f20_S0 {
    u32 _0[0x1];
};
void Unk_807fc0(Unk_804630_Flow*, const Unk_7ee6b0*, u8*, bool*, bool*);
void* Unk_82aa10_getField38(const Unk_82aa10*);
void* Unk_82a9b0_getField8(const Unk_82a9b0*);
void* Unk_7fe1d0_getField8(const Unk_7fe1d0*);
void* Unk_82a9c0_getField10(const Unk_82a9c0*);
u8 Unk_7cb420(const Unk_7c2d80_Main*, Unk_7ecc90_Con*, u8);
u32 Unk_7ee6b0_getField7d(const Unk_7ee6b0*);
Unk_82aa30_Result* Unk_82aa30_call(const Unk_82aa30*);
void Unk_831020_set(Unk_831020*);
void Unk_830fa0(void*, void*, void*, void*);
void* Unk_82a9f0_getField28(const Unk_82a9f0*);
void Unk_8080b0(Unk_804630_Flow*, const Unk_7ee6b0*);
void Unk_80e820_call(const Unk_80e820*);
void* Unk_82a9e0_getField20(const Unk_82a9e0*);

// 0x7100845f20
void Unk_845f20(void* a0, void* a1, void* a2) {
    Unk_845f20_Arg1* p1_ = static_cast<Unk_845f20_Arg1*>(a1);
    Unk_845f20_Arg2* p2_ = static_cast<Unk_845f20_Arg2*>(a2);
    *reinterpret_cast<u16*>(p1_) = 0;
    void* p0 = p2_->field_0;
    u32* p1 = p2_->field_8;
    u8 l0;
    l0 = p2_->field_10;
    Unk_845f20_S0 l3;
    u8 l1;
    u8 l2;
    Unk_807fc0(
        static_cast<Unk_804630_Flow*>(Unk_82aa10_getField38(static_cast<const Unk_82aa10*>(a0))),
        static_cast<const Unk_7ee6b0*>(p0), &l0, reinterpret_cast<bool*>(&l1),
        reinterpret_cast<bool*>(&l2));
    if (l1 == 0) {
        return;
    }
    void* r0 = Unk_82a9b0_getField8(static_cast<const Unk_82a9b0*>(a0));
    void* r1 = Unk_7fe1d0_getField8(
        static_cast<const Unk_7fe1d0*>(Unk_82a9c0_getField10(static_cast<const Unk_82a9c0*>(a0))));
    u8 r2 = Unk_7cb420(static_cast<const Unk_7c2d80_Main*>(r0), static_cast<Unk_7ecc90_Con*>(r1),
                       static_cast<u8>(Unk_7ee6b0_getField7d(static_cast<const Unk_7ee6b0*>(p0))));
    if (l2 != 0) {
        u8 v0 = l0;
        Unk_82aa30_Result* r3 = Unk_82aa30_call(static_cast<const Unk_82aa30*>(a0));
        void* p2 = &r3->field_10;
        r3->field_10 = *p1;
        r3->field_14 = r2;
        r3->field_15 = v0;
        r3->field_16 = 0;
        r3->field_18 = false;
        Unk_831020_set(reinterpret_cast<Unk_831020*>(&l3));
        Unk_830fa0(Unk_82a9f0_getField28(static_cast<const Unk_82a9f0*>(a0)), p1, p2, &l3);
        Unk_8080b0(static_cast<Unk_804630_Flow*>(
                       Unk_82aa10_getField38(static_cast<const Unk_82aa10*>(a0))),
                   static_cast<const Unk_7ee6b0*>(p0));
        p1_->field_1 = 1;
    } else {
        Unk_80e820_call(static_cast<const Unk_80e820*>(
            Unk_82a9e0_getField20(static_cast<const Unk_82a9e0*>(a0))));
    }
    p1_->field_0 = 1;
}

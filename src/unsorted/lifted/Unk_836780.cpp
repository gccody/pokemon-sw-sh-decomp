// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_23acc98_Message;
struct Unk_23acc98_Result;
struct Unk_23acd98;
struct Unk_7ee6b0;
struct Unk_803c60;
struct Unk_811d90_Self;
struct Unk_828570;
struct Unk_82a9e0;
struct Unk_82aa80;
struct Unk_82c210_Arg;
struct Unk_836780_Local68 {
    u8 field_0;
    u8 field_1;
    u8 _2[0x26];
};
PKMN_OFFSET_ASSERT(Unk_836780_Local68, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_836780_Local68, field_1, 0x1);
struct Unk_836780_Arg2 {
    void* field_0;
    void* field_8;
    u32 field_10;
    u8 _14[0x4];
    u8 field_18[0x8];
    u8 field_20;
    u8 field_21;
    u8 _22[0x6];
    Unk_836780_Local68* field_28;
    u8 field_30;
};
PKMN_OFFSET_ASSERT(Unk_836780_Arg2, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_836780_Arg2, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_836780_Arg2, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_836780_Arg2, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_836780_Arg2, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_836780_Arg2, field_21, 0x21);
PKMN_OFFSET_ASSERT(Unk_836780_Arg2, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_836780_Arg2, field_30, 0x30);
struct Unk_836780_S0 {
    u64 _0[0x1];
};
void Unk_80ffa0(const Unk_811d90_Self*, Unk_7ee6b0*, s32, const u64*);
void* Unk_82a9e0_getField20(const Unk_82a9e0*);
void Unk_8368a0(u64, u64, u32);
void Unk_803c60_set(Unk_803c60*);
void Unk_836ba0(u64, void*, u64, u32, u64);
void Unk_836990(void*, u32, void*);
void Unk_836ab0(void*, void*, void*, u32, void*);
u8 Unk_7ee6b0_getField7d(const Unk_7ee6b0*);
void Unk_82c210(Unk_23acd98*, Unk_23acc98_Result&, const Unk_82c210_Arg&);
void* Unk_828570_getField2c0(const Unk_828570*);
void* Unk_82aa80_getField60(const Unk_82aa80*);
void Unk_80dd60(void*, const Unk_23acc98_Message*);

// 0x7100836780
void Unk_836780(void* a0, void*, void* a2) {
    Unk_836780_Arg2* p2_ = static_cast<Unk_836780_Arg2*>(a2);
    Unk_80ffa0(static_cast<const Unk_811d90_Self*>(
                   Unk_82a9e0_getField20(static_cast<const Unk_82a9e0*>(a0))),
               static_cast<Unk_7ee6b0*>(p2_->field_8), p2_->field_10,
               reinterpret_cast<const u64*>(p2_->field_18));
    if (p2_->field_20 != 0) {
        Unk_8368a0(reinterpret_cast<u64>(a0), reinterpret_cast<u64>(p2_->field_8), p2_->field_10);
    }
    Unk_836780_S0 l1;
    Unk_836780_Local68 l0;
    if (p2_->field_21 != 0) {
        u32 v0 = p2_->field_10;
        void* p0 = p2_->field_8;
        Unk_803c60_set(reinterpret_cast<Unk_803c60*>(&l0));
        Unk_836ba0(reinterpret_cast<u64>(a0), &l0, reinterpret_cast<u64>(p0), v0,
                   reinterpret_cast<u64>(p2_->field_18));
        void* r0 = Unk_82a9e0_getField20(static_cast<const Unk_82a9e0*>(a0));
        Unk_80dd60(r0, reinterpret_cast<const Unk_23acc98_Message*>(&l0));
    } else {
        Unk_836780_Local68* p3 = p2_->field_28;
        if (p3 == nullptr) {
            Unk_836990(a0, p2_->field_10, p2_->field_8);
            Unk_836ab0(a0, p2_->field_0, p2_->field_8, p2_->field_10, p2_->field_18);
            if (p2_->field_30 != 0) {
                return;
            }
            l0.field_0 = Unk_7ee6b0_getField7d(static_cast<const Unk_7ee6b0*>(p2_->field_8));
            l0.field_1 = 4;
            Unk_82c210(
                static_cast<Unk_23acd98*>(Unk_828570_getField2c0(static_cast<const Unk_828570*>(
                    Unk_82aa80_getField60(static_cast<const Unk_82aa80*>(a0))))),
                *reinterpret_cast<Unk_23acc98_Result*>(&l1),
                *reinterpret_cast<Unk_82c210_Arg*>(&l0));
            return;
        }
        void* r1 = Unk_82a9e0_getField20(static_cast<const Unk_82a9e0*>(a0));
        Unk_80dd60(r1, reinterpret_cast<const Unk_23acc98_Message*>(p3));
    }
    Unk_836990(a0, p2_->field_10, p2_->field_8);
    Unk_836ab0(a0, p2_->field_0, p2_->field_8, p2_->field_10, p2_->field_18);
    if (p2_->field_30 != 0) {
        return;
    }
    l0.field_0 = Unk_7ee6b0_getField7d(static_cast<const Unk_7ee6b0*>(p2_->field_8));
    l0.field_1 = 4;
    Unk_82c210(static_cast<Unk_23acd98*>(Unk_828570_getField2c0(static_cast<const Unk_828570*>(
                   Unk_82aa80_getField60(static_cast<const Unk_82aa80*>(a0))))),
               *reinterpret_cast<Unk_23acc98_Result*>(&l1),
               *reinterpret_cast<Unk_82c210_Arg*>(&l0));
}

// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_7e89f0;
struct Unk_7e8a10;
struct Unk_7ee6b0;
struct Unk_7fe390;
struct Unk_811d90_Self;
struct Unk_812260_Arg;
struct Unk_828710;
struct Unk_828d70;
struct Unk_82a9b0;
struct Unk_82a9c0;
struct Unk_82a9e0;
struct Unk_82aa20;
struct Unk_82aa70;
struct Unk_82aa80;
struct Unk_82ac70;
struct Unk_82b500;
struct Unk_82b7a0;
struct Unk_848570_Local68;
struct Unk_848570_Local58 {
    void* field_0;
    u16 field_8;
    u8 _a[0x6];
    Unk_848570_Local68* field_10;
};
PKMN_OFFSET_ASSERT(Unk_848570_Local58, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_848570_Local58, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_848570_Local58, field_10, 0x10);
struct Unk_848570_Local60 {
    u8 field_0;
    u8 field_1;
    u8 field_2;
    u8 _3[0x5];
};
PKMN_OFFSET_ASSERT(Unk_848570_Local60, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_848570_Local60, field_1, 0x1);
PKMN_OFFSET_ASSERT(Unk_848570_Local60, field_2, 0x2);
struct Unk_848570_Arg2 {
    void* field_0;
    u16 field_8;
};
PKMN_OFFSET_ASSERT(Unk_848570_Arg2, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_848570_Arg2, field_8, 0x8);
struct Unk_848570_Local68 {
    u8 field_0;
    u8 field_1;
    u8 _2[0x6];
};
PKMN_OFFSET_ASSERT(Unk_848570_Local68, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_848570_Local68, field_1, 0x1);
struct Unk_23ae060;
struct Unk_849aa0_Arg;
struct Unk_849aa0_Result;
void Unk_849aa0(Unk_23ae060*, Unk_849aa0_Result*, const Unk_849aa0_Arg*);
void* Unk_828d70_getField1320(const Unk_828d70*);
void* Unk_82aa80_getField60(const Unk_82aa80*);
u8 Unk_7cb490(u8);
u8 Unk_7ee6b0_getField7d(const Unk_7ee6b0*);
void Unk_7cb8f0(void*, u8, u16);
void* Unk_82a9b0_getField8(const Unk_82a9b0*);
void Unk_8444a0(u64);
bool Unk_848730(void*, u8, u8);
void Unk_812260(const Unk_811d90_Self*, const Unk_812260_Arg*);
void* Unk_82a9e0_getField20(const Unk_82a9e0*);
void Unk_848890(void*, void*);
void Unk_82b7a0_setField0(Unk_82b7a0*, u8);
void* Unk_82b500_getField28(const Unk_82b500*);
void* Unk_82aa20_getField40(const Unk_82aa20*);
void Unk_7e89f0_setField0(Unk_7e89f0*, u8);
void* Unk_82aa70_getField58(const Unk_82aa70*);
void Unk_7e8a10_setField4(Unk_7e8a10*, u32);
void Unk_8467b0(void*, void*, void*);
void* Unk_828710_getField5e0(const Unk_828710*);
u32 Unk_82ac70_call(const Unk_82ac70*);
void Unk_7fe390_update(Unk_7fe390*, u16);
void* Unk_82a9c0_getField10(const Unk_82a9c0*);

// 0x7100848570
void Unk_848570(void* a0, void* a1, void* a2) {
    bool* p1_ = static_cast<bool*>(a1);
    Unk_848570_Arg2* p2_ = static_cast<Unk_848570_Arg2*>(a2);
    *p1_ = false;
    void* p0 = p2_->field_0;
    u32 v0 = *reinterpret_cast<u32*>(reinterpret_cast<u8*>(p2_) + 0x8);
    Unk_848570_Local58 l0;
    Unk_848570_Local60 l2;
    Unk_848570_Local68 l1;
    l0.field_0 = p0;
    *reinterpret_cast<u32*>(reinterpret_cast<u8*>(&l0) + 0x8) = v0;
    l0.field_10 = &l1;
    Unk_849aa0(static_cast<Unk_23ae060*>(Unk_828d70_getField1320(static_cast<const Unk_828d70*>(
                   Unk_82aa80_getField60(static_cast<const Unk_82aa80*>(a0))))),
               reinterpret_cast<Unk_849aa0_Result*>(&l2),
               reinterpret_cast<const Unk_849aa0_Arg*>(&l0));
    u8 v1 = l2.field_0;
    u8 v2 = l2.field_1;
    u8 v3 = l2.field_2;
    if (v2 != 0) {
        u8 r0 = Unk_7cb490(Unk_7ee6b0_getField7d(static_cast<const Unk_7ee6b0*>(p2_->field_0)));
        Unk_7cb8f0(Unk_82a9b0_getField8(static_cast<const Unk_82a9b0*>(a0)), r0, p2_->field_8);
    }
    if (v3 != 0) {
        Unk_8444a0(reinterpret_cast<u64>(Unk_82a9b0_getField8(static_cast<const Unk_82a9b0*>(a0))));
    }
    if (v1 != 0) {
        if (v1 == 2) {
            u8 r1 = Unk_7cb490(Unk_7ee6b0_getField7d(static_cast<const Unk_7ee6b0*>(p2_->field_0)));
            *p1_ = Unk_848730(a0, r1, l1.field_0);
            if (l1.field_1 != 0) {
                Unk_812260(static_cast<const Unk_811d90_Self*>(
                               Unk_82a9e0_getField20(static_cast<const Unk_82a9e0*>(a0))),
                           reinterpret_cast<const Unk_812260_Arg*>(&l1));
            }
            Unk_848890(a0, &l1);
            Unk_82b7a0_setField0(
                static_cast<Unk_82b7a0*>(Unk_82b500_getField28(static_cast<const Unk_82b500*>(
                    Unk_82aa20_getField40(static_cast<const Unk_82aa20*>(a0))))),
                6);
            Unk_7e89f0_setField0(
                static_cast<Unk_7e89f0*>(Unk_82aa70_getField58(static_cast<const Unk_82aa70*>(a0))),
                l1.field_0);
            Unk_7e8a10_setField4(
                static_cast<Unk_7e8a10*>(Unk_82aa70_getField58(static_cast<const Unk_82aa70*>(a0))),
                r1);
            return;
        }
        if (v1 != 1) {
            return;
        }
        l0.field_0 = p2_->field_0;
        l0.field_8 = 1;
        l2.field_0 = 0;
        Unk_8467b0(Unk_828710_getField5e0(static_cast<const Unk_828710*>(
                       Unk_82aa80_getField60(static_cast<const Unk_82aa80*>(a0)))),
                   &l2, &l0);
        if (l2.field_0 == 0) {
            return;
        }
        Unk_82b7a0_setField0(
            static_cast<Unk_82b7a0*>(Unk_82b500_getField28(static_cast<const Unk_82b500*>(
                Unk_82aa20_getField40(static_cast<const Unk_82aa20*>(a0))))),
            5);
        return;
    }
    if (v3 == 0) {
        return;
    }
    if (Unk_82ac70_call(static_cast<const Unk_82ac70*>(a0)) != 0) {
        return;
    }
    Unk_7fe390_update(
        static_cast<Unk_7fe390*>(Unk_82a9c0_getField10(static_cast<const Unk_82a9c0*>(a0))),
        p2_->field_8);
}

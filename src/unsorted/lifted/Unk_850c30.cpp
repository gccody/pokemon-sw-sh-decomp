// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_23ad7b8;
struct Unk_7c2d80_Main;
struct Unk_7ee6b0;
struct Unk_7fe250;
struct Unk_80e920_Self;
struct Unk_811d90_Self;
struct Unk_828de0;
struct Unk_828e00;
struct Unk_82a9b0;
struct Unk_82a9c0;
struct Unk_82a9e0;
struct Unk_82aa80;
struct Unk_83ce50_Arg;
struct Unk_83ce50_Result;
struct Unk_850c30_Local58 {
    u8 field_0;
    u8 field_1;
    u8 field_2;
    u8 field_3;
    u8 _4[0x4];
    bool field_8;
    u8 _9[0x7];
};
PKMN_OFFSET_ASSERT(Unk_850c30_Local58, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_850c30_Local58, field_1, 0x1);
PKMN_OFFSET_ASSERT(Unk_850c30_Local58, field_2, 0x2);
PKMN_OFFSET_ASSERT(Unk_850c30_Local58, field_3, 0x3);
PKMN_OFFSET_ASSERT(Unk_850c30_Local58, field_8, 0x8);
struct Unk_850c30_Arg2 {
    void* field_0;
    u8 field_8;
};
PKMN_OFFSET_ASSERT(Unk_850c30_Arg2, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_850c30_Arg2, field_8, 0x8);
struct Unk_850c30_Local48 {
    u8 field_0;
    u8 _1[0x7];
};
PKMN_OFFSET_ASSERT(Unk_850c30_Local48, field_0, 0x0);
u32 Unk_7ee6b0_getField7d(const Unk_7ee6b0*);
bool Unk_803560(void*, u8);
void* Unk_7fe250_getFielda8(const Unk_7fe250*);
void* Unk_82a9c0_getField10(const Unk_82a9c0*);
void Unk_80ecb0(const Unk_80e920_Self*, const Unk_7ee6b0*);
void* Unk_82a9e0_getField20(const Unk_82a9e0*);
void Unk_84ba40(void*, void*, void*);
void* Unk_828e00_getField1440(const Unk_828e00*);
void* Unk_82aa80_getField60(const Unk_82aa80*);
u32 Unk_803760(void*, u8);
void Unk_7cae30(const Unk_7c2d80_Main*, u8, u8*, u8*);
void* Unk_82a9b0_getField8(const Unk_82a9b0*);
void Unk_83ce50(Unk_23ad7b8*, Unk_83ce50_Result&, const Unk_83ce50_Arg&);
void* Unk_828de0_getField1400(const Unk_828de0*);
u8 Unk_7cb490(u8);
void Unk_8110f0(const Unk_811d90_Self*, u32, u32);

// 0x7100850c30
void Unk_850c30(void* a0, void* a1, void* a2) {
    u8* p1_ = static_cast<u8*>(a1);
    Unk_850c30_Arg2* p2_ = static_cast<Unk_850c30_Arg2*>(a2);
    *p1_ = 0x1f;
    u32 r0 = Unk_7ee6b0_getField7d(static_cast<const Unk_7ee6b0*>(p2_->field_0));
    u8 l2;
    u8 l1;
    Unk_850c30_Local48 l3;
    Unk_850c30_Local58 l0;
    if (Unk_803560(Unk_7fe250_getFielda8(static_cast<const Unk_7fe250*>(
                       Unk_82a9c0_getField10(static_cast<const Unk_82a9c0*>(a0)))),
                   static_cast<u8>(r0))) {
        Unk_80ecb0(static_cast<const Unk_80e920_Self*>(
                       Unk_82a9e0_getField20(static_cast<const Unk_82a9e0*>(a0))),
                   static_cast<const Unk_7ee6b0*>(p2_->field_0));
        void* p0 = p2_->field_0;
        l0.field_8 = false;
        *reinterpret_cast<void**>(&l0) = p0;
        Unk_84ba40(Unk_828e00_getField1440(static_cast<const Unk_828e00*>(
                       Unk_82aa80_getField60(static_cast<const Unk_82aa80*>(a0)))),
                   &l1, &l0);
        if (l1 == 0) {
            return;
        }
    }
    void* p1 = p2_->field_0;
    u8 v0 = p2_->field_8;
    u32 r1 = Unk_7ee6b0_getField7d(static_cast<const Unk_7ee6b0*>(p1));
    u32 r2 = Unk_803760(Unk_7fe250_getFielda8(static_cast<const Unk_7fe250*>(
                            Unk_82a9c0_getField10(static_cast<const Unk_82a9c0*>(a0)))),
                        static_cast<u8>(r1));
    Unk_7cae30(static_cast<const Unk_7c2d80_Main*>(
                   Unk_82a9b0_getField8(static_cast<const Unk_82a9b0*>(a0))),
               static_cast<u8>(r2), &l1, &l2);
    l0.field_0 = l1;
    l0.field_1 = l2;
    l0.field_2 = v0;
    l0.field_3 = 1;
    Unk_83ce50(static_cast<Unk_23ad7b8*>(Unk_828de0_getField1400(static_cast<const Unk_828de0*>(
                   Unk_82aa80_getField60(static_cast<const Unk_82aa80*>(a0))))),
               *reinterpret_cast<Unk_83ce50_Result*>(&l3), *reinterpret_cast<Unk_83ce50_Arg*>(&l0));
    *p1_ = l3.field_0;
    u32 r3 = Unk_7ee6b0_getField7d(static_cast<const Unk_7ee6b0*>(p2_->field_0));
    Unk_82a9b0_getField8(static_cast<const Unk_82a9b0*>(a0));
    u8 r4 = Unk_7cb490(static_cast<u8>(r3));
    Unk_8110f0(static_cast<const Unk_811d90_Self*>(
                   Unk_82a9e0_getField20(static_cast<const Unk_82a9e0*>(a0))),
               0, r4);
}

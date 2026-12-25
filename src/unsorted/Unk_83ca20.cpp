// Scope: common
#include <types.h>
struct Unk_23acc98;
struct Unk_23acc98_Message;
struct Unk_23acc98_Result;
struct Unk_23ad7b8;
struct Unk_23ad7f8;
struct Unk_7c2d80_Main;
struct Unk_7ecc90_Con;
struct Unk_7ee6b0;
struct Unk_7fe1d0;
struct Unk_80e230;
struct Unk_812bf0;
struct Unk_828450;
struct Unk_828de0;
struct Unk_828e10;
struct Unk_82a9b0;
struct Unk_82a9c0;
struct Unk_82a9e0;
struct Unk_82aa80;
struct Unk_83ce50_Arg;
struct Unk_83ce50_Result;
struct Unk_83d280_Arg;
struct Unk_83ca20_Local68 {
    u8 field_0;
    u8 field_1;
    u8 field_2;
    bool field_3;
    u8 _4[0x4];
    u16 field_8;
    u8 _a[0x1e];
};
PKMN_OFFSET_ASSERT(Unk_83ca20_Local68, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_83ca20_Local68, field_1, 0x1);
PKMN_OFFSET_ASSERT(Unk_83ca20_Local68, field_2, 0x2);
PKMN_OFFSET_ASSERT(Unk_83ca20_Local68, field_3, 0x3);
PKMN_OFFSET_ASSERT(Unk_83ca20_Local68, field_8, 0x8);
struct Unk_83ca20_Local70 {
    u8 field_0;
    u8 _1[0x7];
};
PKMN_OFFSET_ASSERT(Unk_83ca20_Local70, field_0, 0x0);
struct Unk_83ca20_S0 {
    u64 _0[0x1];
};
void* Unk_7fe1d0_getField8(const Unk_7fe1d0*);
void* Unk_82a9c0_getField10(const Unk_82a9c0*);
void* Unk_82a9b0_getField8(const Unk_82a9b0*);
u8 Unk_7cb420(const Unk_7c2d80_Main*, Unk_7ecc90_Con*, u8);
u8 Unk_7ee6b0_getField7d(const Unk_7ee6b0*);
void Unk_7cae30(const Unk_7c2d80_Main*, u8, u8*, u8*);
u32 Unk_83cce0(void*, u32);
void* Unk_82ab40(const Unk_23acc98*, u8, u8);
void Unk_83d600(void*, void*, void*);
void* Unk_828e10_getField1460(const Unk_828e10*);
void* Unk_82aa80_getField60(const Unk_82aa80*);
void Unk_80dd60(void*, const Unk_23acc98_Message*);
void* Unk_82a9e0_getField20(const Unk_82a9e0*);
void Unk_83ce50(Unk_23ad7b8*, Unk_83ce50_Result&, const Unk_83ce50_Arg&);
void* Unk_828de0_getField1400(const Unk_828de0*);
void Unk_80e230_call(const Unk_80e230*, u32, u32);
void Unk_812bd0(Unk_812bf0*);
void Unk_812c50_add(Unk_812bf0*, u8);
void Unk_83d280(Unk_23ad7f8*, Unk_23acc98_Result&, const Unk_83d280_Arg&);
void* Unk_828450_getField80(const Unk_828450*);

// 0x710083ca20
bool Unk_83ca20(void* a0, void* a1, u16 a2, void* a3) {
    Unk_83ca20_Local68 l2;
    Unk_83ca20_Local70 l3;
    Unk_83ca20_S0 l4;
    u8 l0;
    u8 l1;
    void* r0 = Unk_7fe1d0_getField8(
        static_cast<const Unk_7fe1d0*>(Unk_82a9c0_getField10(static_cast<const Unk_82a9c0*>(a0))));
    u8 r2 = Unk_7cb420(static_cast<const Unk_7c2d80_Main*>(
                           Unk_82a9b0_getField8(static_cast<const Unk_82a9b0*>(a0))),
                       static_cast<Unk_7ecc90_Con*>(r0),
                       Unk_7ee6b0_getField7d(static_cast<const Unk_7ee6b0*>(a1)));
    Unk_7cae30(static_cast<const Unk_7c2d80_Main*>(
                   Unk_82a9b0_getField8(static_cast<const Unk_82a9b0*>(a0))),
               r2, &l0, &l1);
    s32 r3 = Unk_83cce0(a0, l0);
    if (r3 >= 0) {
        void* r4 = Unk_82ab40(static_cast<const Unk_23acc98*>(a0), l0, r3);
        *reinterpret_cast<void**>(&l2) = a1;
        l2.field_8 = a2;
        Unk_83d600(Unk_828e10_getField1460(static_cast<const Unk_828e10*>(
                       Unk_82aa80_getField60(static_cast<const Unk_82aa80*>(a0)))),
                   &l3, &l2);
        if (a3 != nullptr) {
            auto m = static_cast<const Unk_23acc98_Message*>(a3);
            Unk_80dd60(Unk_82a9e0_getField20(static_cast<const Unk_82a9e0*>(a0)), m);
        }
        l2.field_0 = l0;
        l2.field_2 = r3;
        l2.field_3 = false;
        l2.field_1 = l1;
        Unk_83ce50(static_cast<Unk_23ad7b8*>(Unk_828de0_getField1400(static_cast<const Unk_828de0*>(
                       Unk_82aa80_getField60(static_cast<const Unk_82aa80*>(a0))))),
                   *reinterpret_cast<Unk_83ce50_Result*>(&l3),
                   *reinterpret_cast<Unk_83ce50_Arg*>(&l2));
        u8 v1 = l3.field_0;
        Unk_80e230_call(static_cast<const Unk_80e230*>(
                            Unk_82a9e0_getField20(static_cast<const Unk_82a9e0*>(a0))),
                        0x478, Unk_7ee6b0_getField7d(static_cast<const Unk_7ee6b0*>(r4)));
        Unk_812bd0(reinterpret_cast<Unk_812bf0*>(&l2));
        Unk_812c50_add(reinterpret_cast<Unk_812bf0*>(&l2), v1);
        *reinterpret_cast<Unk_83ca20_Local68**>(&l3) = &l2;
        Unk_83d280(static_cast<Unk_23ad7f8*>(Unk_828450_getField80(static_cast<const Unk_828450*>(
                       Unk_82aa80_getField60(static_cast<const Unk_82aa80*>(a0))))),
                   *reinterpret_cast<Unk_23acc98_Result*>(&l4),
                   *reinterpret_cast<Unk_83d280_Arg*>(&l3));
        return true;
    }
    return false;
}

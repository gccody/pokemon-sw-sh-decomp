// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_23acc98;
struct Unk_23ad7b8;
struct Unk_7ee6b0;
struct Unk_7fe330;
struct Unk_80e920_Self;
struct Unk_811d90_Self;
struct Unk_828df0;
struct Unk_82a9b0;
struct Unk_82a9c0;
struct Unk_82a9e0;
struct Unk_82aa80;
struct Unk_83ce50_Arg;
struct Unk_83ce50_Result;
struct Unk_83ce50_Local38 {
    u16 field_0;
    u8 field_2;
    u8 _3[0x5];
};
PKMN_OFFSET_ASSERT(Unk_83ce50_Local38, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_83ce50_Local38, field_2, 0x2);
struct Unk_83ce50_Arg2 {
    u8 field_0;
    u8 field_1;
    u8 field_2;
    bool field_3;
};
PKMN_OFFSET_ASSERT(Unk_83ce50_Arg2, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_83ce50_Arg2, field_1, 0x1);
PKMN_OFFSET_ASSERT(Unk_83ce50_Arg2, field_2, 0x2);
PKMN_OFFSET_ASSERT(Unk_83ce50_Arg2, field_3, 0x3);
struct Unk_83ce50_Local48 {
    u8 field_0;
    u8 _1[0x7];
};
PKMN_OFFSET_ASSERT(Unk_83ce50_Local48, field_0, 0x0);
void Unk_83d020(void*, void*, void*);
void* Unk_828df0_getField1420(const Unk_828df0*);
void* Unk_82aa80_getField60(const Unk_82aa80*);
void Unk_812160(const Unk_811d90_Self*, u8, u8, u8, bool);
void* Unk_82a9e0_getField20(const Unk_82a9e0*);
void* Unk_82a9b0_getField8(const Unk_82a9b0*);
void* Unk_82a9c0_getField10(const Unk_82a9c0*);
void Unk_80dbd0(void*, void*, void*, u32, u32, u32, u32);
bool Unk_7ff880(void*, u16);
void* Unk_7fe330_getField288(const Unk_7fe330*);
void* Unk_82ab40(const Unk_23acc98*, u8, u8);
void Unk_80f6c0(const Unk_80e920_Self*, const Unk_7ee6b0*, u32);

// 0x710083ce50
void Unk_83ce50(Unk_23ad7b8* a0, Unk_83ce50_Result& a1, const Unk_83ce50_Arg& a2) {
    u16 v0 = *reinterpret_cast<u16*>(
        reinterpret_cast<Unk_83ce50_Arg2*>(const_cast<Unk_83ce50_Arg*>(&a2)));
    u8 v1 = reinterpret_cast<Unk_83ce50_Arg2*>(const_cast<Unk_83ce50_Arg*>(&a2))->field_2;
    Unk_83ce50_Local38 l0;
    l0.field_0 = v0;
    l0.field_2 = v1;
    Unk_83ce50_Local48 l1;
    Unk_83d020(Unk_828df0_getField1420(static_cast<const Unk_828df0*>(
                   Unk_82aa80_getField60(reinterpret_cast<const Unk_82aa80*>(a0)))),
               &l1, &l0);
    *reinterpret_cast<u8*>(&a1) = l1.field_0;
    Unk_812160(static_cast<const Unk_811d90_Self*>(
                   Unk_82a9e0_getField20(reinterpret_cast<const Unk_82a9e0*>(a0))),
               reinterpret_cast<Unk_83ce50_Arg2*>(const_cast<Unk_83ce50_Arg*>(&a2))->field_0,
               reinterpret_cast<Unk_83ce50_Arg2*>(const_cast<Unk_83ce50_Arg*>(&a2))->field_1,
               reinterpret_cast<Unk_83ce50_Arg2*>(const_cast<Unk_83ce50_Arg*>(&a2))->field_2,
               reinterpret_cast<Unk_83ce50_Arg2*>(const_cast<Unk_83ce50_Arg*>(&a2))->field_3);
    u8 v2 = *reinterpret_cast<u8*>(&a1);
    void* r0 = Unk_82a9b0_getField8(reinterpret_cast<const Unk_82a9b0*>(a0));
    void* r1 = Unk_82a9c0_getField10(reinterpret_cast<const Unk_82a9c0*>(a0));
    Unk_80dbd0(r0, r1, Unk_82a9e0_getField20(reinterpret_cast<const Unk_82a9e0*>(a0)), 0xe, v2, 0,
               0);
    if (!Unk_7ff880(Unk_7fe330_getField288(static_cast<const Unk_7fe330*>(
                        Unk_82a9c0_getField10(reinterpret_cast<const Unk_82a9c0*>(a0)))),
                    0)) {
        return;
    }
    void* r2 =
        Unk_82ab40(reinterpret_cast<const Unk_23acc98*>(a0),
                   reinterpret_cast<Unk_83ce50_Arg2*>(const_cast<Unk_83ce50_Arg*>(&a2))->field_0,
                   reinterpret_cast<Unk_83ce50_Arg2*>(const_cast<Unk_83ce50_Arg*>(&a2))->field_1);
    Unk_80f6c0(static_cast<const Unk_80e920_Self*>(
                   Unk_82a9e0_getField20(reinterpret_cast<const Unk_82a9e0*>(a0))),
               static_cast<const Unk_7ee6b0*>(r2), 0x12);
}

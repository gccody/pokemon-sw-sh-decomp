// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_23acc98_Message;
struct Unk_23acc98_Result;
struct Unk_23ae1c0;
struct Unk_7fe250;
struct Unk_803d50;
struct Unk_8286e0;
struct Unk_82a9c0;
struct Unk_82a9e0;
struct Unk_82aa80;
struct Unk_84dde0_Arg;
struct Unk_84dde0_Local58 {
    void* field_0;
    void* field_8;
    u16 field_10;
    u8 field_12;
    u8 _13[0x5];
};
PKMN_OFFSET_ASSERT(Unk_84dde0_Local58, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_84dde0_Local58, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_84dde0_Local58, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_84dde0_Local58, field_12, 0x12);
struct Unk_84dde0_Arg2 {
    u16 field_0;
    u8 field_2;
    u8 field_3;
    u8 field_4;
    u8 _5[0x3];
    u8 field_8[0x8];
};
PKMN_OFFSET_ASSERT(Unk_84dde0_Arg2, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_84dde0_Arg2, field_2, 0x2);
PKMN_OFFSET_ASSERT(Unk_84dde0_Arg2, field_3, 0x3);
PKMN_OFFSET_ASSERT(Unk_84dde0_Arg2, field_4, 0x4);
PKMN_OFFSET_ASSERT(Unk_84dde0_Arg2, field_8, 0x8);
struct Unk_84dde0_Local38 {
    u8 field_0;
    u8 _1[0x7];
};
PKMN_OFFSET_ASSERT(Unk_84dde0_Local38, field_0, 0x0);
void* Unk_82ab10(void*, u8);
bool Unk_803560(void*, u8);
void* Unk_7fe250_getFielda8(const Unk_7fe250*);
void* Unk_82a9c0_getField10(const Unk_82a9c0*);
bool Unk_7ef2b0_call(void*);
void Unk_83aa50(void*, void*, void*);
void* Unk_8286e0_getField580(const Unk_8286e0*);
void* Unk_82aa80_getField60(const Unk_82aa80*);
u32 Unk_803d50_get(const Unk_803d50*);
void Unk_80dd60(void*, const Unk_23acc98_Message*);
void* Unk_82a9e0_getField20(const Unk_82a9e0*);

// 0x710084dde0
void Unk_84dde0(Unk_23ae1c0* a0, Unk_23acc98_Result& a1, const Unk_84dde0_Arg& a2) {
    *reinterpret_cast<bool*>(&a1) = false;
    u8 v0 = reinterpret_cast<Unk_84dde0_Arg2*>(const_cast<Unk_84dde0_Arg*>(&a2))->field_3;
    void* p0;
    if (v0 == 0x1f) {
        p0 = nullptr;
    } else {
        void* r0 = Unk_82ab10(a0, v0);
        p0 = r0;
    }
    if (!Unk_803560(
            Unk_7fe250_getFielda8(static_cast<const Unk_7fe250*>(
                Unk_82a9c0_getField10(reinterpret_cast<const Unk_82a9c0*>(a0)))),
            reinterpret_cast<Unk_84dde0_Arg2*>(const_cast<Unk_84dde0_Arg*>(&a2))->field_2)) {
        return;
    }
    void* r1 = Unk_82ab10(
        a0, reinterpret_cast<Unk_84dde0_Arg2*>(const_cast<Unk_84dde0_Arg*>(&a2))->field_2);
    if (Unk_7ef2b0_call(r1)) {
        return;
    }
    u16 v1 = reinterpret_cast<Unk_84dde0_Arg2*>(const_cast<Unk_84dde0_Arg*>(&a2))->field_0;
    u8 v2 = reinterpret_cast<Unk_84dde0_Arg2*>(const_cast<Unk_84dde0_Arg*>(&a2))->field_4;
    Unk_84dde0_Local38 l1;
    Unk_84dde0_Local58 l0;
    l0.field_0 = r1;
    l0.field_8 = p0;
    l0.field_10 = v1;
    l0.field_12 = v2;
    Unk_83aa50(Unk_8286e0_getField580(static_cast<const Unk_8286e0*>(
                   Unk_82aa80_getField60(reinterpret_cast<const Unk_82aa80*>(a0)))),
               &l1, &l0);
    if (l1.field_0 == 0) {
        return;
    }
    if (Unk_803d50_get(reinterpret_cast<const Unk_803d50*>(
            reinterpret_cast<Unk_84dde0_Arg2*>(const_cast<Unk_84dde0_Arg*>(&a2))->field_8)) != 0) {
        Unk_80dd60(
            Unk_82a9e0_getField20(reinterpret_cast<const Unk_82a9e0*>(a0)),
            reinterpret_cast<const Unk_23acc98_Message*>(
                reinterpret_cast<Unk_84dde0_Arg2*>(const_cast<Unk_84dde0_Arg*>(&a2))->field_8));
    }
    *reinterpret_cast<bool*>(&a1) = true;
}

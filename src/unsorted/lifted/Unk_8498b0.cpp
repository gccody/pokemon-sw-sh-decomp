// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_23acc98_Result;
struct Unk_23aceb8;
struct Unk_7ee6b0;
struct Unk_803c60;
struct Unk_803d20;
struct Unk_828a50;
struct Unk_828f40;
struct Unk_82aa80;
struct Unk_82ad50;
struct Unk_82ec20_Arg;
struct Unk_840b50_List;
struct Unk_8498b0_Local80 {
    u8 field_0;
    u8 field_1;
    u16 field_2;
    u32 field_4;
    u8 field_8[0x2];
    bool field_a;
    u8 _b[0x1];
    u8 field_c[0x24];
};
PKMN_OFFSET_ASSERT(Unk_8498b0_Local80, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_8498b0_Local80, field_1, 0x1);
PKMN_OFFSET_ASSERT(Unk_8498b0_Local80, field_2, 0x2);
PKMN_OFFSET_ASSERT(Unk_8498b0_Local80, field_4, 0x4);
PKMN_OFFSET_ASSERT(Unk_8498b0_Local80, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_8498b0_Local80, field_a, 0xa);
PKMN_OFFSET_ASSERT(Unk_8498b0_Local80, field_c, 0xc);
struct Unk_8498b0_S0 {
    u64 _0[0x1];
};
bool Unk_7ef540_call(void*);
bool Unk_7ef2b0_call(void*);
u32 Unk_7f7ae0_call(u16, u32);
u32 Unk_7eef50(void*, u32);
u32 Unk_7f79e0(Unk_7ee6b0*, u32, bool);
u8 Unk_7ee6b0_getField7d(const Unk_7ee6b0*);
void Unk_803c60_set(Unk_803c60*);
void Unk_803d20_set(Unk_803d20*, u32, u16);
void Unk_803d60(Unk_840b50_List*, u32);
void Unk_82ec20(Unk_23aceb8*, Unk_23acc98_Result&, const Unk_82ec20_Arg&);
void* Unk_828f40_getField16e0(const Unk_828f40*);
void* Unk_82aa80_getField60(const Unk_82aa80*);
u32 Unk_82ad50_call(const Unk_82ad50*, void*);
u8 Unk_7cb490(u8);
void Unk_84ae40(void*, void*, void*);
void* Unk_828a50_getFieldca0(const Unk_828a50*);

// 0x71008498b0
bool Unk_8498b0(void* a0, void* a1, u32 a2) {
    Unk_8498b0_S0 l1;
    Unk_8498b0_Local80 l0;
    bool r0;
    u32 r1;
    u32 v0;
    u32 v1;
    u32 v2;
    u8 r2;
    u8 r3;
label0:;
    r0 = Unk_7ef540_call(a1);
    if (r0 || Unk_7ef2b0_call(a1)) {
    label1:;
        return false;
    }
label2:;
    r1 = Unk_7f7ae0_call(static_cast<u16>(a2), 0x42);
    switch (r1) {
        case 0xff: {
        label3:;
            v0 = Unk_7eef50(a1, 0xf);
        label4:;
            v1 = v0;
            break;
        }
        case 0xfd: {
        label5:;
            v2 = 4;
        label6:;
            v0 = Unk_7f79e0(static_cast<Unk_7ee6b0*>(a1), v2, true);
            v1 = v0;
            break;
        }
        case 0xfe: {
        label7:;
            v2 = 2;
            v0 = Unk_7f79e0(static_cast<Unk_7ee6b0*>(a1), v2, true);
            v1 = v0;
            break;
        }
        default: {
        label8:;
            v1 = r1;
            break;
        }
    }
label9:;
    r2 = Unk_7ee6b0_getField7d(static_cast<const Unk_7ee6b0*>(a1));
    *reinterpret_cast<u16*>(&l0) = 0x1f1f;
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(&l0) + 0x2) = 0x101000000000000;
    l0.field_a = false;
    Unk_803c60_set(reinterpret_cast<Unk_803c60*>(l0.field_c));
    l0.field_0 = r2;
    l0.field_1 = r2;
    l0.field_a = true;
    l0.field_2 = v1;
    Unk_803d20_set(reinterpret_cast<Unk_803d20*>(l0.field_c), 2, 0x20c);
    Unk_803d60(reinterpret_cast<Unk_840b50_List*>(l0.field_c), r2);
    Unk_82ec20(static_cast<Unk_23aceb8*>(Unk_828f40_getField16e0(static_cast<const Unk_828f40*>(
                   Unk_82aa80_getField60(static_cast<const Unk_82aa80*>(a0))))),
               *reinterpret_cast<Unk_23acc98_Result*>(&l1),
               *reinterpret_cast<Unk_82ec20_Arg*>(&l0));
    if (static_cast<u8>(~Unk_82ad50_call(static_cast<const Unk_82ad50*>(a0), a1)) == 0) {
    label10:;
        r3 = Unk_7ee6b0_getField7d(static_cast<const Unk_7ee6b0*>(a1));
        l0.field_0 = 0x1f;
        l0.field_4 = 0;
        Unk_803c60_set(reinterpret_cast<Unk_803c60*>(l0.field_8));
        l0.field_0 = r3;
        l0.field_4 = 1;
        Unk_803d20_set(reinterpret_cast<Unk_803d20*>(l0.field_8), 1, 0x108);
        Unk_803d60(reinterpret_cast<Unk_840b50_List*>(l0.field_8), r3);
        Unk_803d60(reinterpret_cast<Unk_840b50_List*>(l0.field_8), Unk_7cb490(r3));
        Unk_84ae40(Unk_828a50_getFieldca0(static_cast<const Unk_828a50*>(
                       Unk_82aa80_getField60(static_cast<const Unk_82aa80*>(a0)))),
                   &l1, &l0);
    label11:;
        return true;
    }
label12:;
    return true;
}

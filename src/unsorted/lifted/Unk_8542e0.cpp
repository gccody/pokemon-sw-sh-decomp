// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_23acc98_Result;
struct Unk_23acd98;
struct Unk_23ae640;
struct Unk_7ee6b0;
struct Unk_7fe250;
struct Unk_828570;
struct Unk_82a9c0;
struct Unk_82a9e0;
struct Unk_82aa80;
struct Unk_82c210_Arg;
struct Unk_8542e0_Arg;
struct Unk_8542e0_Local48 {
    u8 field_0;
    bool field_1;
    u8 _2[0x6];
};
PKMN_OFFSET_ASSERT(Unk_8542e0_Local48, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_8542e0_Local48, field_1, 0x1);
struct Unk_8542e0_Arg2 {
    u8 field_0;
    u8 field_1;
    u8 field_2;
    u8 field_3;
    u8 _4[0x1c];
    u8 field_20;
};
PKMN_OFFSET_ASSERT(Unk_8542e0_Arg2, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_8542e0_Arg2, field_1, 0x1);
PKMN_OFFSET_ASSERT(Unk_8542e0_Arg2, field_2, 0x2);
PKMN_OFFSET_ASSERT(Unk_8542e0_Arg2, field_3, 0x3);
PKMN_OFFSET_ASSERT(Unk_8542e0_Arg2, field_20, 0x20);
struct Unk_8542e0_S0 {
    u32 _0[0x1];
    u8 field_4;
};
PKMN_OFFSET_ASSERT(Unk_8542e0_S0, field_4, 0x4);
struct Unk_8542e0_S1 {
    u64 _0[0x1];
};
void* Unk_7fe250_getFielda8(const Unk_7fe250*);
void* Unk_82a9c0_getField10(const Unk_82a9c0*);
bool Unk_803560(void*, u8);
void* Unk_82ab10(void*, u8);
bool Unk_7ef2b0_call(void*);
void* Unk_82a9e0_getField20(const Unk_82a9e0*);
void Unk_80fb90(void*, void*, u32, u32, u32, bool);
u8 Unk_7ee6b0_getField7d(const Unk_7ee6b0*);
void Unk_82c210(Unk_23acd98*, Unk_23acc98_Result&, const Unk_82c210_Arg&);
void* Unk_828570_getField2c0(const Unk_828570*);
void* Unk_82aa80_getField60(const Unk_82aa80*);

// 0x71008542e0
void Unk_8542e0(Unk_23ae640* a0, Unk_23acc98_Result& a1, const Unk_8542e0_Arg& a2) {
    *reinterpret_cast<bool*>(&a1) = false;
    u8 v0 = reinterpret_cast<Unk_8542e0_Arg2*>(const_cast<Unk_8542e0_Arg*>(&a2))->field_3;
    if (v0 == 0) {
        return;
    }
    u64 v1 = 0;
    u8 v9;
    do {
        void* r0 = Unk_7fe250_getFielda8(static_cast<const Unk_7fe250*>(
            Unk_82a9c0_getField10(reinterpret_cast<const Unk_82a9c0*>(a0))));
        Unk_8542e0_S0* p0 = reinterpret_cast<Unk_8542e0_S0*>(
            reinterpret_cast<u8*>(const_cast<Unk_8542e0_Arg*>(&a2)) + v1);
        u8 v2 = p0->field_4;
        if (Unk_803560(r0, v2)) {
            u8 v3 = p0->field_4;
            void* r1 = Unk_82ab10(a0, v3);
            if (!Unk_7ef2b0_call(r1)) {
                void* r2 = Unk_82a9e0_getField20(reinterpret_cast<const Unk_82a9e0*>(a0));
                u32 v4 = reinterpret_cast<u32*>(
                    reinterpret_cast<u8*>(const_cast<Unk_8542e0_Arg*>(&a2)) + 0xc)[v1];
                u8 v5 =
                    reinterpret_cast<Unk_8542e0_Arg2*>(const_cast<Unk_8542e0_Arg*>(&a2))->field_1;
                u8 v6 =
                    reinterpret_cast<Unk_8542e0_Arg2*>(const_cast<Unk_8542e0_Arg*>(&a2))->field_0;
                u8 v7 =
                    reinterpret_cast<Unk_8542e0_Arg2*>(const_cast<Unk_8542e0_Arg*>(&a2))->field_20;
                Unk_80fb90(r2, r1, v4, v7, v6, v5 == 0);
                u8 v8 =
                    reinterpret_cast<Unk_8542e0_Arg2*>(const_cast<Unk_8542e0_Arg*>(&a2))->field_2;
                if (v8 == 0) {
                    Unk_8542e0_Local48 l0;
                    l0.field_0 = Unk_7ee6b0_getField7d(static_cast<const Unk_7ee6b0*>(r1));
                    l0.field_1 = 1 != 0;
                    Unk_8542e0_S1 l1;
                    Unk_82c210(static_cast<Unk_23acd98*>(Unk_828570_getField2c0(
                                   static_cast<const Unk_828570*>(Unk_82aa80_getField60(
                                       reinterpret_cast<const Unk_82aa80*>(a0))))),
                               *reinterpret_cast<Unk_23acc98_Result*>(&l1),
                               *reinterpret_cast<Unk_82c210_Arg*>(&l0));
                }
                *reinterpret_cast<bool*>(&a1) = 1 != 0;
            }
        }
        v9 = reinterpret_cast<Unk_8542e0_Arg2*>(const_cast<Unk_8542e0_Arg*>(&a2))->field_3;
        v1 = v1 + 1;
    } while (v1 < static_cast<u64>(v9));
}

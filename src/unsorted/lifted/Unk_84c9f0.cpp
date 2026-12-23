// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include "unsorted/unk_82e410/Blocks.h"

struct Unk_23acc98_Result;
struct Unk_23ae180;
struct Unk_7c2d80_Main;
struct Unk_7ecc90_Con;
struct Unk_7f8b70;
struct Unk_7fe1d0;
struct Unk_803c70;
struct Unk_803d20;
struct Unk_8289b0;
struct Unk_82a9b0;
struct Unk_82a9c0;
struct Unk_82aa80;
struct Unk_82ac50;
struct Unk_84c9f0_S0 {
    u64 _0[0x1];
};
bool Unk_7ef2b0_call(void*);
u8 Unk_7ee6b0_getField7d(const Unk_7ee6b0*);
u64 Unk_7ef750(const Unk_7ee6b0*, u32);
u16 Unk_7f89e0(const u64*);
u8 Unk_7f8b70_get(const Unk_7f8b70*);
u32 Unk_7f79e0(Unk_7ee6b0*, u32, bool);
bool Unk_7f8a70(void*);
void* Unk_82a9b0_getField8(const Unk_82a9b0*);
u8 Unk_7cb420(const Unk_7c2d80_Main*, Unk_7ecc90_Con*, u8);
void* Unk_7fe1d0_getField8(const Unk_7fe1d0*);
void* Unk_82a9c0_getField10(const Unk_82a9c0*);
void Unk_803d20_set(Unk_803d20*, u32, u16);
void Unk_803d60(Unk_840b50_List*, u32);
u32 Unk_82ac50_call(const Unk_82ac50*);
void Unk_803c70_set(Unk_803c70*);
void Unk_84d950(Unk_23ae180*, Unk_23acc98_Result&, const Unk_84d950_Arg&);
void* Unk_8289b0_getFieldb40(const Unk_8289b0*);
void* Unk_82aa80_getField60(const Unk_82aa80*);

// 0x710084c9f0
void Unk_84c9f0(void* a0, void* a1) {
    if (Unk_7ef2b0_call(a1)) {
        return;
    }
    u8 r0 = Unk_7ee6b0_getField7d(static_cast<const Unk_7ee6b0*>(a1));
    u64 l0;
    l0 = Unk_7ef750(static_cast<const Unk_7ee6b0*>(a1), 8);
    u32 v0 = Unk_7f89e0(reinterpret_cast<const u64*>(&l0));
    u32 v1;
    switch (v0) {
        default: {
            v1 = static_cast<u32>(-1);
            break;
        }
        case 0x30b: {
            v1 = 0xbb;
            break;
        }
        case 0x23: {
            v1 = 0x47;
            break;
        }
        case 0x148: {
            v1 = 0x4c;
            break;
        }
        case 0x80: {
            v1 = 0x4a;
            break;
        }
        case 0x1cf: {
            v1 = 0x49;
            break;
        }
        case 0x263: {
            v1 = 0x4e;
            break;
        }
        case 0x14: {
            v1 = 0x46;
            break;
        }
        case 0xfa: {
            v1 = 0x4b;
            break;
        }
        case 0x53: {
            v1 = 0x48;
            break;
        }
    }
    u8 r1 = Unk_7f8b70_get(reinterpret_cast<const Unk_7f8b70*>(&l0));
    Unk_84d950_Arg l1;
    l1.field_0 = r1;
    l1.field_1 = r0;
    l1.field_4 = 0x27;
    l1.field_5 = r1;
    l1.field_2 = Unk_7f79e0(static_cast<Unk_7ee6b0*>(a1), Unk_7f8a70(&l0) ? 6 : 8, true);
    void* p0 = &l1.field_10;
    void* p1 = &l1.field_10;
    void* p2 = &l1.field_10;
    void* p3 = &l1.field_10;
    if (v1 != static_cast<u32>(-1)) {
        l1.field_9 = 1;
        l1.field_a = v1;
        void* r2 = Unk_82a9b0_getField8(static_cast<const Unk_82a9b0*>(a0));
        l1.field_c = Unk_7cb420(
            static_cast<const Unk_7c2d80_Main*>(r2),
            static_cast<Unk_7ecc90_Con*>(Unk_7fe1d0_getField8(static_cast<const Unk_7fe1d0*>(
                Unk_82a9c0_getField10(static_cast<const Unk_82a9c0*>(a0))))),
            r0);
        l1.field_d = 5;
    }
    Unk_803d20_set(static_cast<Unk_803d20*>(p0), 2, 0x1f8);
    Unk_803d60(static_cast<Unk_840b50_List*>(p1), r0);
    Unk_803d60(static_cast<Unk_840b50_List*>(p2), v0);
    if (Unk_82ac50_call(static_cast<const Unk_82ac50*>(a0)) == 2) {
        Unk_803c70_set(static_cast<Unk_803c70*>(p3));
    }
    Unk_84c9f0_S0 l2;
    Unk_84d950(static_cast<Unk_23ae180*>(Unk_8289b0_getFieldb40(static_cast<const Unk_8289b0*>(
                   Unk_82aa80_getField60(static_cast<const Unk_82aa80*>(a0))))),
               *reinterpret_cast<Unk_23acc98_Result*>(&l2), l1);
}

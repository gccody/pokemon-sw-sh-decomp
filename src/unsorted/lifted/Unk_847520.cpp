// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_23acc98_Message;
struct Unk_23acc98_Result;
struct Unk_23ade38;
struct Unk_7ee6b0;
struct Unk_7f29c0;
struct Unk_7fe250;
struct Unk_803d10;
struct Unk_80e230;
struct Unk_811d90_Self;
struct Unk_82a9c0;
struct Unk_82a9e0;
struct Unk_847520_Arg;
struct Unk_847520_Arg2 {
    u8 field_0;
    u8 _1[0x3];
    u8 field_4[0x8];
};
PKMN_OFFSET_ASSERT(Unk_847520_Arg2, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_847520_Arg2, field_4, 0x4);
bool Unk_803560(void*, u8);
void* Unk_7fe250_getFielda8(const Unk_7fe250*);
void* Unk_82a9c0_getField10(const Unk_82a9c0*);
void* Unk_82ab10(void*, u8);
bool Unk_7f29c0_get(const Unk_7f29c0*);
void Unk_811730(const Unk_811d90_Self*, u8);
void* Unk_82a9e0_getField20(const Unk_82a9e0*);
void Unk_811770(const Unk_811d90_Self*, u8);
void Unk_810b50(const Unk_811d90_Self*, const Unk_7ee6b0*);
bool Unk_803d10_check(const Unk_803d10*);
void Unk_80dd60(void*, const Unk_23acc98_Message*);
void Unk_80e230_call(const Unk_80e230*, u32, u32);
u8 Unk_7ee6b0_getField7d(const Unk_7ee6b0*);

// 0x7100847520
void Unk_847520(Unk_23ade38* a0, Unk_23acc98_Result& a1, const Unk_847520_Arg& a2) {
    *reinterpret_cast<bool*>(&a1) = false;
    if (!Unk_803560(
            Unk_7fe250_getFielda8(static_cast<const Unk_7fe250*>(
                Unk_82a9c0_getField10(reinterpret_cast<const Unk_82a9c0*>(a0)))),
            reinterpret_cast<Unk_847520_Arg2*>(const_cast<Unk_847520_Arg*>(&a2))->field_0)) {
        return;
    }
    void* r0 = Unk_82ab10(
        a0, reinterpret_cast<Unk_847520_Arg2*>(const_cast<Unk_847520_Arg*>(&a2))->field_0);
    if (!Unk_7f29c0_get(static_cast<const Unk_7f29c0*>(r0))) {
        return;
    }
    Unk_811730(static_cast<const Unk_811d90_Self*>(
                   Unk_82a9e0_getField20(reinterpret_cast<const Unk_82a9e0*>(a0))),
               reinterpret_cast<Unk_847520_Arg2*>(const_cast<Unk_847520_Arg*>(&a2))->field_0);
    Unk_811770(static_cast<const Unk_811d90_Self*>(
                   Unk_82a9e0_getField20(reinterpret_cast<const Unk_82a9e0*>(a0))),
               reinterpret_cast<Unk_847520_Arg2*>(const_cast<Unk_847520_Arg*>(&a2))->field_0);
    Unk_810b50(static_cast<const Unk_811d90_Self*>(
                   Unk_82a9e0_getField20(reinterpret_cast<const Unk_82a9e0*>(a0))),
               static_cast<const Unk_7ee6b0*>(r0));
    bool r1 = Unk_803d10_check(reinterpret_cast<const Unk_803d10*>(
        reinterpret_cast<Unk_847520_Arg2*>(const_cast<Unk_847520_Arg*>(&a2))->field_4));
    void* r2 = Unk_82a9e0_getField20(reinterpret_cast<const Unk_82a9e0*>(a0));
    if (r1) {
        Unk_80dd60(
            r2, reinterpret_cast<const Unk_23acc98_Message*>(
                    reinterpret_cast<Unk_847520_Arg2*>(const_cast<Unk_847520_Arg*>(&a2))->field_4));
    } else {
        Unk_80e230_call(static_cast<const Unk_80e230*>(r2), 0x286,
                        Unk_7ee6b0_getField7d(static_cast<const Unk_7ee6b0*>(r0)));
    }
    *reinterpret_cast<bool*>(&a1) = true;
}

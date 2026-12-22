// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_23acc98_Result;
struct Unk_23b11c0;
struct Unk_7ee6b0;
struct Unk_7fe250;
struct Unk_80e250;
struct Unk_811d90_Self;
struct Unk_82a9c0;
struct Unk_82a9e0;
struct Unk_862cb0_Arg;
struct Unk_862cb0_Arg2 {
    u8 field_0;
    u8 field_1;
    u8 _2[0x2];
    u32 field_4;
};
PKMN_OFFSET_ASSERT(Unk_862cb0_Arg2, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_862cb0_Arg2, field_1, 0x1);
PKMN_OFFSET_ASSERT(Unk_862cb0_Arg2, field_4, 0x4);
void* Unk_82a9c0_getField10(const Unk_82a9c0*);
void* Unk_7fe250_getFielda8(const Unk_7fe250*);
bool Unk_803560(void*, u8);
void* Unk_82ab10(void*, u8);
bool Unk_7ef2b0_call(void*);
bool Unk_7f0670(const Unk_7ee6b0*, u32);
void* Unk_82a9e0_getField20(const Unk_82a9e0*);
void Unk_8106b0(const Unk_811d90_Self*, u8, u8, u32);
void Unk_80e250_call(const Unk_80e250*, u32, u32, u32);

// 0x7100862cb0
void Unk_862cb0(Unk_23b11c0* a0, Unk_23acc98_Result& a1, const Unk_862cb0_Arg& a2) {
    *reinterpret_cast<bool*>(&a1) = false;
    if (!Unk_803560(
            Unk_7fe250_getFielda8(static_cast<const Unk_7fe250*>(
                Unk_82a9c0_getField10(reinterpret_cast<const Unk_82a9c0*>(a0)))),
            reinterpret_cast<Unk_862cb0_Arg2*>(const_cast<Unk_862cb0_Arg*>(&a2))->field_0)) {
        return;
    }
    void* r0 = Unk_82ab10(
        a0, reinterpret_cast<Unk_862cb0_Arg2*>(const_cast<Unk_862cb0_Arg*>(&a2))->field_0);
    if (Unk_7ef2b0_call(r0)) {
        return;
    }
    if (Unk_7f0670(static_cast<const Unk_7ee6b0*>(r0),
                   reinterpret_cast<Unk_862cb0_Arg2*>(const_cast<Unk_862cb0_Arg*>(&a2))->field_1)) {
        return;
    }
    Unk_8106b0(static_cast<const Unk_811d90_Self*>(
                   Unk_82a9e0_getField20(reinterpret_cast<const Unk_82a9e0*>(a0))),
               reinterpret_cast<Unk_862cb0_Arg2*>(const_cast<Unk_862cb0_Arg*>(&a2))->field_0,
               reinterpret_cast<Unk_862cb0_Arg2*>(const_cast<Unk_862cb0_Arg*>(&a2))->field_1,
               reinterpret_cast<Unk_862cb0_Arg2*>(const_cast<Unk_862cb0_Arg*>(&a2))->field_4);
    Unk_80e250_call(static_cast<const Unk_80e250*>(
                        Unk_82a9e0_getField20(reinterpret_cast<const Unk_82a9e0*>(a0))),
                    0x4c0,
                    reinterpret_cast<Unk_862cb0_Arg2*>(const_cast<Unk_862cb0_Arg*>(&a2))->field_0,
                    reinterpret_cast<Unk_862cb0_Arg2*>(const_cast<Unk_862cb0_Arg*>(&a2))->field_1);
    *reinterpret_cast<bool*>(&a1) = true;
}

// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_23acc98_Result;
struct Unk_23ae9a0;
struct Unk_7ee6b0;
struct Unk_82a9e0;
struct Unk_857530_Arg;
struct Unk_857530_Arg2 {
    u8 field_0;
    u8 _1[0x3];
    u32 field_4;
};
PKMN_OFFSET_ASSERT(Unk_857530_Arg2, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_857530_Arg2, field_4, 0x4);
extern const u32 Unk_1f133a8[] __attribute__((visibility("hidden")));
void* Unk_82ab10(void*, u8);
bool Unk_7ef2b0_call(void*);
void* Unk_82a9e0_getField20(const Unk_82a9e0*);
void Unk_80f7a0(void*, const Unk_7ee6b0*, u32);

// 0x71008574e0
u32 Unk_8574e0(u32 a0) {
    if (static_cast<s32>(a0) > 4) {
        return 0;
    }
    u32 v0 = Unk_1f133a8[a0];
    return v0;
}

// 0x7100857530
void Unk_857530(Unk_23ae9a0* a0, Unk_23acc98_Result& a1, const Unk_857530_Arg& a2) {
    *reinterpret_cast<bool*>(&a1) = false;
    void* r0 = Unk_82ab10(
        a0, reinterpret_cast<Unk_857530_Arg2*>(const_cast<Unk_857530_Arg*>(&a2))->field_0);
    if (Unk_7ef2b0_call(r0)) {
        return;
    }
    Unk_80f7a0(Unk_82a9e0_getField20(reinterpret_cast<const Unk_82a9e0*>(a0)),
               static_cast<const Unk_7ee6b0*>(r0),
               reinterpret_cast<Unk_857530_Arg2*>(const_cast<Unk_857530_Arg*>(&a2))->field_4);
    *reinterpret_cast<bool*>(&a1) = true;
}

// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_76d6f0;
struct Unk_76d6f0_arg1;
struct Unk_76c020_S0 {
    u16 field_0;
    u8 _2[0x2];
};
PKMN_OFFSET_ASSERT(Unk_76c020_S0, field_0, 0x0);
bool Unk_76ee40(void*, u32, u16, void*);
void Unk_76d660(void*, u32, u32);
void Unk_76eef0(void*, void*);
void Unk_76d6f0_call(const Unk_76d6f0*, Unk_76d6f0_arg1*);
extern void* Unk_2779c28 __attribute__((visibility("hidden")));
extern void* Unk_2779c88 __attribute__((visibility("hidden")));
extern void* Unk_2779c48 __attribute__((visibility("hidden")));
extern u8 Unk_1f0c0e8 __attribute__((visibility("hidden")));

// 0x710076be10
void Unk_76be10(u32 a0, u32 a1) {
    void* p0 = Unk_2779c28;
    if (a0 != 0) {
        if (Unk_76ee40(Unk_2779c88, a0, static_cast<u16>(a1), p0)) {
            return;
        }
        Unk_76d660(p0, a0, a1);
        Unk_76eef0(Unk_2779c88, p0);
        return;
    }
    Unk_76d6f0_call(static_cast<const Unk_76d6f0*>(Unk_2779c48), static_cast<Unk_76d6f0_arg1*>(p0));
}

// 0x710076c020
u16 Unk_76c020(u16 a0) {
    if (a0 < 7) {
        return a0;
    }
    s32 v0 = a0 - 7;
    if (static_cast<u16>(v0) > 6) {
        return a0;
    }
    return reinterpret_cast<Unk_76c020_S0*>(
               &Unk_1f0c0e8)[static_cast<u16>(static_cast<u64>(static_cast<u32>(v0)))]
        .field_0;
}

// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_76a5c0_Result {
    u8 _0[0x278];
    u8 field_278;
};
PKMN_OFFSET_ASSERT(Unk_76a5c0_Result, field_278, 0x278);
u32 Unk_76c560(u32, u16);
struct Unk_23a0ed0;
struct Unk_239a418;
bool Unk_67d080(Unk_23a0ed0*, u32, Unk_239a418*);
extern u8 Unk_2779b80 __attribute__((visibility("hidden")));
Unk_76a5c0_Result* Unk_76a5c0_get();

// 0x710076bb10
bool Unk_76bb10(void* a0, u64 a1, u32 a2) {
    if (static_cast<s32>(static_cast<u32>(a1)) > 0x37c) {
        return false;
    }
    if (a2 - 1 > 9) {
        return false;
    }
    u32 r0 = Unk_76c560(static_cast<u32>(a1), 0);
    void* p0 = reinterpret_cast<void**>(&Unk_2779b80 + 0x168)[a2];
    return Unk_67d080(static_cast<Unk_23a0ed0*>(p0), r0, reinterpret_cast<Unk_239a418*>(a0));
}

// 0x710076bb80
bool Unk_76bb80(void* a0, u32 a1) {
    Unk_76a5c0_Result* r0 = Unk_76a5c0_get();
    if (static_cast<s32>(a1) <= 0x37c) {
        u8 v0 = r0->field_278;
        if (static_cast<u32>(v0 - 1) <= 9) {
            u32 r1 = Unk_76c560(a1, 0);
            void* p0 = reinterpret_cast<void**>(&Unk_2779b80 + 0x168)[v0];
            return Unk_67d080(static_cast<Unk_23a0ed0*>(p0), r1,
                              reinterpret_cast<Unk_239a418*>(a0));
        }
    }
    return false;
}

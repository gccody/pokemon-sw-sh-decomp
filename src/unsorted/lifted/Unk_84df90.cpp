// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_7fe250;
struct Unk_828600;
struct Unk_82a9c0;
struct Unk_82aa80;
struct Unk_84df90_Local48 {
    u64 field_0;
    u8 field_8;
    u8 _9[0x7];
    u64 field_10;
};
PKMN_OFFSET_ASSERT(Unk_84df90_Local48, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_84df90_Local48, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_84df90_Local48, field_10, 0x10);
struct Unk_84df90_S0 {
    u8 _0[0x8];
};
void* Unk_82a9c0_getField10(const Unk_82a9c0*);
void* Unk_7fe250_getFielda8(const Unk_7fe250*);
bool Unk_803560(void*, u8);
u64 Unk_82ab10(void*, u8);
void* Unk_82aa80_getField60(const Unk_82aa80*);
void* Unk_828600_getField3e0(const Unk_828600*);
void Unk_8294b0(void*, void*, void*);

// 0x710084df90
void Unk_84df90(void* a0, void* a1, void* a2) {
    bool* p1_ = static_cast<bool*>(a1);
    u8* p2_ = static_cast<u8*>(a2);
    *p1_ = false;
    if (!Unk_803560(Unk_7fe250_getFielda8(static_cast<const Unk_7fe250*>(
                        Unk_82a9c0_getField10(static_cast<const Unk_82a9c0*>(a0)))),
                    *p2_)) {
        return;
    }
    Unk_84df90_Local48 l0;
    l0.field_0 = Unk_82ab10(a0, *p2_);
    l0.field_10 = 0;
    l0.field_8 = 1;
    Unk_84df90_S0 l1;
    Unk_8294b0(Unk_828600_getField3e0(static_cast<const Unk_828600*>(
                   Unk_82aa80_getField60(static_cast<const Unk_82aa80*>(a0)))),
               &l1, &l0);
    *p1_ = true;
}

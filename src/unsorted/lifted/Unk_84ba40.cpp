// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_7ee6b0;
struct Unk_7fe250;
struct Unk_828e10;
struct Unk_82a9c0;
struct Unk_82aa80;
struct Unk_84ba40_Local40 {
    void* field_0;
    u16 field_8;
    u8 _a[0x6];
};
PKMN_OFFSET_ASSERT(Unk_84ba40_Local40, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_84ba40_Local40, field_8, 0x8);
struct Unk_84ba40_S0 {
    u64 _0[0x1];
};
u32 Unk_7ee6b0_getField7d(const Unk_7ee6b0*);
bool Unk_803560(void*, u8);
void* Unk_7fe250_getFielda8(const Unk_7fe250*);
void* Unk_82a9c0_getField10(const Unk_82a9c0*);
bool Unk_7ef2b0_call(void*);
void Unk_83d600(void*, void*, void*);
void* Unk_828e10_getField1460(const Unk_828e10*);
void* Unk_82aa80_getField60(const Unk_82aa80*);

// 0x710084ba40
void Unk_84ba40(void* a0, void* a1, void* a2) {
    bool* p1_ = static_cast<bool*>(a1);
    void** p2_ = static_cast<void**>(a2);
    *p1_ = false;
    u32 r0 = Unk_7ee6b0_getField7d(static_cast<const Unk_7ee6b0*>(*p2_));
    if (!Unk_803560(Unk_7fe250_getFielda8(static_cast<const Unk_7fe250*>(
                        Unk_82a9c0_getField10(static_cast<const Unk_82a9c0*>(a0)))),
                    static_cast<u8>(r0))) {
        return;
    }
    if (Unk_7ef2b0_call(*p2_)) {
        return;
    }
    Unk_84ba40_Local40 l0;
    l0.field_0 = *p2_;
    l0.field_8 = 0x3c;
    Unk_84ba40_S0 l1;
    Unk_83d600(Unk_828e10_getField1460(static_cast<const Unk_828e10*>(
                   Unk_82aa80_getField60(static_cast<const Unk_82aa80*>(a0)))),
               &l1, &l0);
    *p1_ = true;
}

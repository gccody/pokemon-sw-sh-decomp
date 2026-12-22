// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_7fe1e0;
struct Unk_7ffaa0;
struct Unk_7ffac0;
struct Unk_82a9c0;
struct Unk_838e00_Arg2 {
    u8 field_0;
    u8 field_1;
};
PKMN_OFFSET_ASSERT(Unk_838e00_Arg2, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_838e00_Arg2, field_1, 0x1);
void* Unk_82a9c0_getField10(const Unk_82a9c0*);
void* Unk_7fe1e0_getField28(const Unk_7fe1e0*);
u8 Unk_7ffaa0_getField0(const Unk_7ffaa0*);
u32 Unk_7ffac0_get(const Unk_7ffac0*);

// 0x7100838e00
void Unk_838e00(void* a0, void* a1, void* a2) {
    u8* p1_ = static_cast<u8*>(a1);
    Unk_838e00_Arg2* p2_ = static_cast<Unk_838e00_Arg2*>(a2);
    *p1_ = 1;
    u8 v0 = p2_->field_0;
    if (v0 > 7) {
        return;
    }
    void* r0 = Unk_82a9c0_getField10(static_cast<const Unk_82a9c0*>(a0));
    void* r1 = Unk_7fe1e0_getField28(static_cast<const Unk_7fe1e0*>(r0));
    u8 r2 = Unk_7ffaa0_getField0(static_cast<const Unk_7ffaa0*>(r1));
    if (static_cast<u32>(v0 - 1) <= 3 && static_cast<u8>(r2 - 5) <= 2) {
        *p1_ = 2;
        return;
    }
    void* r3 = Unk_82a9c0_getField10(static_cast<const Unk_82a9c0*>(a0));
    void* r4 = Unk_7fe1e0_getField28(static_cast<const Unk_7fe1e0*>(r3));
    u8 r5 = Unk_7ffaa0_getField0(static_cast<const Unk_7ffaa0*>(r4));
    u8 v1 = p2_->field_0;
    if (r5 == v1) {
        u8 v2 = p2_->field_1;
        if (v2 != 0xff) {
            return;
        }
        u32 r6 = Unk_7ffac0_get(static_cast<const Unk_7ffac0*>(r4));
        if (r6 == 0xff) {
            return;
        }
    }
    *p1_ = 0;
}

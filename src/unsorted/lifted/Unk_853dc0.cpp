// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_7ee6b0;
struct Unk_804630_Flow;
struct Unk_811d90_Self;
struct Unk_82a9e0;
struct Unk_82aa10;
struct Unk_82ccb0;
struct Unk_82ce80_Result {
    void* field_0;
    u32 field_8;
};
PKMN_OFFSET_ASSERT(Unk_82ce80_Result, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_82ce80_Result, field_8, 0x8);
u8 Unk_82ccb0_getFieldb48(const Unk_82ccb0*);
Unk_82ce80_Result* Unk_82ce80(void*, u32);
void* Unk_82aa10_getField38(const Unk_82aa10*);
u32 Unk_80b390(Unk_804630_Flow*, const Unk_7ee6b0*);
void* Unk_82a9e0_getField20(const Unk_82a9e0*);
void Unk_810450(const Unk_811d90_Self*, const Unk_7ee6b0*, u8);

// 0x7100853dc0
void Unk_853dc0(void* a0, void*, void* a2) {
    void** p2_ = static_cast<void**>(a2);
    if (Unk_82ccb0_getFieldb48(static_cast<const Unk_82ccb0*>(*p2_)) == 0) {
        return;
    }
    u32 v0 = 0;
    do {
        Unk_82ce80_Result* r0 = Unk_82ce80(*p2_, v0);
        if (r0->field_8 == 1) {
            u32 r1 = Unk_80b390(static_cast<Unk_804630_Flow*>(
                                    Unk_82aa10_getField38(static_cast<const Unk_82aa10*>(a0))),
                                static_cast<const Unk_7ee6b0*>(r0->field_0));
            Unk_810450(static_cast<const Unk_811d90_Self*>(
                           Unk_82a9e0_getField20(static_cast<const Unk_82a9e0*>(a0))),
                       static_cast<const Unk_7ee6b0*>(r0->field_0), static_cast<u8>(r1));
        }
        u32 v1 = v0 + 1;
        v0 = v1;
    } while (v0 < Unk_82ccb0_getFieldb48(static_cast<const Unk_82ccb0*>(*p2_)));
}

// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_7ee6b0;
struct Unk_80e230;
struct Unk_82a9e0;
struct Unk_82efc0_Arg2 {
    void* field_0;
    u8 field_8;
};
PKMN_OFFSET_ASSERT(Unk_82efc0_Arg2, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_82efc0_Arg2, field_8, 0x8);
bool Unk_7ef4c0(const Unk_7ee6b0*, u32);
void* Unk_82a9e0_getField20(const Unk_82a9e0*);
void Unk_80e230_call(const Unk_80e230*, u32, u32);
u8 Unk_7ee6b0_getField7d(const Unk_7ee6b0*);

// 0x710082efc0
void Unk_82efc0(void* a0, void* a1, void* a2) {
    bool* p1_ = static_cast<bool*>(a1);
    Unk_82efc0_Arg2* p2_ = static_cast<Unk_82efc0_Arg2*>(a2);
    *p1_ = false;
    if (!Unk_7ef4c0(static_cast<const Unk_7ee6b0*>(p2_->field_0), 0xf)) {
        return;
    }
    if (p2_->field_8 != 0) {
        void* r0 = Unk_82a9e0_getField20(static_cast<const Unk_82a9e0*>(a0));
        Unk_80e230_call(static_cast<const Unk_80e230*>(r0), 0x4b0,
                        Unk_7ee6b0_getField7d(static_cast<const Unk_7ee6b0*>(p2_->field_0)));
    }
    *p1_ = true;
}

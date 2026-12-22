// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_7ee6b0;
struct Unk_7ee6c0;
struct Unk_7ee800;
struct Unk_804630_Flow;
struct Unk_82aa10;
struct Unk_83a760_Arg2 {
    void* field_0;
    u32 field_8;
};
PKMN_OFFSET_ASSERT(Unk_83a760_Arg2, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_83a760_Arg2, field_8, 0x8);
bool Unk_7ee6c0_getField298(const Unk_7ee6c0*);
bool Unk_7ee800_getField273(const Unk_7ee800*);
bool Unk_7f0aa0(const Unk_7ee6b0*, u32);
void Unk_7f1400(u64, u32);
bool Unk_80c5e0(Unk_804630_Flow*, const Unk_7ee6b0*, u32);
void* Unk_82aa10_getField38(const Unk_82aa10*);
void Unk_80c6b0(Unk_804630_Flow*, const Unk_7ee6b0*);

// 0x710083a760
void Unk_83a760(void* a0, void* a1, void* a2) {
    bool* p1_ = static_cast<bool*>(a1);
    Unk_83a760_Arg2* p2_ = static_cast<Unk_83a760_Arg2*>(a2);
    *p1_ = false;
    if (Unk_7ee6c0_getField298(static_cast<const Unk_7ee6c0*>(p2_->field_0))) {
        return;
    }
    if (Unk_7ee800_getField273(static_cast<const Unk_7ee800*>(p2_->field_0))) {
        return;
    }
    if (Unk_7f0aa0(static_cast<const Unk_7ee6b0*>(p2_->field_0), 5)) {
        Unk_7f1400(reinterpret_cast<u64>(p2_->field_0), 6);
    } else {
        if (!Unk_80c5e0(static_cast<Unk_804630_Flow*>(
                            Unk_82aa10_getField38(static_cast<const Unk_82aa10*>(a0))),
                        static_cast<const Unk_7ee6b0*>(p2_->field_0), p2_->field_8)) {
            if (p2_->field_8 < 0x64) {
                return;
            }
            Unk_80c6b0(static_cast<Unk_804630_Flow*>(
                           Unk_82aa10_getField38(static_cast<const Unk_82aa10*>(a0))),
                       static_cast<const Unk_7ee6b0*>(p2_->field_0));
            return;
        }
        Unk_7f1400(reinterpret_cast<u64>(p2_->field_0), 4);
    }
    *p1_ = true;
}

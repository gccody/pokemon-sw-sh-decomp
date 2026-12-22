// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_804630_Flow;
struct Unk_82aa10;
void* Unk_82aa10_getField38(const Unk_82aa10*);
void Unk_80c840(Unk_804630_Flow*, u8);

// 0x7100838d10
void Unk_838d10(void* a0, void*, void* a2) {
    u8* p2_ = static_cast<u8*>(a2);
    Unk_80c840(
        static_cast<Unk_804630_Flow*>(Unk_82aa10_getField38(static_cast<const Unk_82aa10*>(a0))),
        *p2_);
}

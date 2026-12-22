// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_7ee6b0;
struct Unk_7f2580;
struct Unk_804630_Flow;
struct Unk_82aa10;
void* Unk_82ab10(void*, u8);
void* Unk_82aa10_getField38(const Unk_82aa10*);
u32 Unk_80d190(Unk_804630_Flow*, const Unk_7ee6b0*);
u16 Unk_7f2580_getField33a(const Unk_7f2580*);
u32 Unk_7f7700(u32, u32);

// 0x7100855080
void Unk_855080(void* a0, u64* a1, const void* a2) {
    u32* p1_ = reinterpret_cast<u32*>(a1);
    u8* p2_ = static_cast<u8*>(const_cast<void*>(a2));
    void* r0 = Unk_82ab10(a0, *p2_);
    u32 r1 = Unk_80d190(
        static_cast<Unk_804630_Flow*>(Unk_82aa10_getField38(static_cast<const Unk_82aa10*>(a0))),
        static_cast<const Unk_7ee6b0*>(r0));
    u32 r2 = Unk_7f7700(Unk_7f2580_getField33a(static_cast<const Unk_7f2580*>(r0)), r1);
    *p1_ = r2 != 0 ? r2 : 1;
}

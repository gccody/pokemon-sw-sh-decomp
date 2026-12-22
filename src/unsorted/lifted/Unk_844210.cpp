// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_7ee6b0;
struct Unk_7ee6b0_Field;
struct Unk_7fe1e0;
struct Unk_82a9c0;
struct Unk_82ae20;
bool Unk_82ae00_call(void*, u32);
bool Unk_7ef4c0(const Unk_7ee6b0*, u32);
bool Unk_780c60(u32, u32);
bool Unk_7ffe20(const Unk_7ee6b0_Field*, u32);
void* Unk_7fe1e0_getField28(const Unk_7fe1e0*);
void* Unk_82a9c0_getField10(const Unk_82a9c0*);
bool Unk_82ae20_call(const Unk_82ae20*, u32);

// 0x7100844210
u32 Unk_844210(void* a0, void* a1, void* a2) {
    u32* p2_ = static_cast<u32*>(a2);
    if (Unk_82ae00_call(a0, *p2_)) {
        return 0x27;
    }
    bool r0 = Unk_7ef4c0(static_cast<const Unk_7ee6b0*>(a1), 0xf);
    if (r0 && Unk_780c60(*p2_, 0xc)) {
        return 0xd;
    }
    bool r1 = Unk_7ef4c0(static_cast<const Unk_7ee6b0*>(a1), 0x18);
    if (r1 && Unk_780c60(*p2_, 8)) {
        return 0x21;
    }
    bool r2 = Unk_7ffe20(
        static_cast<const Unk_7ee6b0_Field*>(Unk_7fe1e0_getField28(static_cast<const Unk_7fe1e0*>(
            Unk_82a9c0_getField10(static_cast<const Unk_82a9c0*>(a0))))),
        2);
    if (r2 && Unk_780c60(*p2_, 9)) {
        return 0x14;
    }
    return Unk_82ae20_call(static_cast<const Unk_82ae20*>(a0), *p2_) ? 0x1a : 0;
}

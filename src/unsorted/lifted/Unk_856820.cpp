// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_7ee6b0;
struct Unk_82aa20;
struct Unk_82ad30;
struct Unk_82b500;
struct Unk_82b7d0;
bool Unk_82ad10(void*);
bool Unk_82ad30_call(const Unk_82ad30*);
bool Unk_855b30(const Unk_7ee6b0*);
void* Unk_82ab10(void*, u8);
u8 Unk_82b7d0_getField0(const Unk_82b7d0*);
void* Unk_82b500_getField28(const Unk_82b500*);
void* Unk_82aa20_getField40(const Unk_82aa20*);

// 0x7100856820
bool Unk_856820(void* a0, u32 a1) {
    bool r0 = Unk_82ad10(a0);
    if ((r0 && Unk_82ad30_call(static_cast<const Unk_82ad30*>(a0))) ||
        Unk_855b30(static_cast<const Unk_7ee6b0*>(Unk_82ab10(a0, static_cast<u8>(a1))))) {
        return false;
    }
    if (Unk_82b7d0_getField0(
            static_cast<const Unk_82b7d0*>(Unk_82b500_getField28(static_cast<const Unk_82b500*>(
                Unk_82aa20_getField40(static_cast<const Unk_82aa20*>(a0)))))) &&
        Unk_82b7d0_getField0(
            static_cast<const Unk_82b7d0*>(Unk_82b500_getField28(static_cast<const Unk_82b500*>(
                Unk_82aa20_getField40(static_cast<const Unk_82aa20*>(a0)))))) != 1) {
        return false;
    }
    return true;
}

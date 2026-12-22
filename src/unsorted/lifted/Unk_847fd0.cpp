// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_23acc98;
struct Unk_82aa20;
struct Unk_82ac50;
struct Unk_82b500;
struct Unk_82b7c0;
u32 Unk_82ac50_call(const Unk_82ac50*);
bool Unk_82aca0(const Unk_23acc98*, u32);
void* Unk_82aa20_getField40(const Unk_82aa20*);
void* Unk_82b500_getField28(const Unk_82b500*);
bool Unk_82b7c0_check(const Unk_82b7c0*);
u64 Unk_82ae40(void*, u32);

// 0x7100847fd0
bool Unk_847fd0(void* a0) {
    u32 r0 = Unk_82ac50_call(static_cast<const Unk_82ac50*>(a0));
    if (r0 == 2 && !Unk_82aca0(static_cast<const Unk_23acc98*>(a0), 0x800) &&
        !Unk_82aca0(static_cast<const Unk_23acc98*>(a0), 0x1000) &&
        !Unk_82aca0(static_cast<const Unk_23acc98*>(a0), 0x40000) &&
        !Unk_82b7c0_check(
            static_cast<const Unk_82b7c0*>(Unk_82b500_getField28(static_cast<const Unk_82b500*>(
                Unk_82aa20_getField40(static_cast<const Unk_82aa20*>(a0)))))) &&
        Unk_82ae40(a0, 0) > 8) {
        return true;
    }
    return false;
}

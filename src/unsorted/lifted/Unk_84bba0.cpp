// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_82aa20;
struct Unk_82ad10;
struct Unk_82b500;
struct Unk_82b7a0;
u32 Unk_84bc60(void*);
bool Unk_82ad10_call(const Unk_82ad10*);
void* Unk_82aa20_getField40(const Unk_82aa20*);
void* Unk_82b500_getField28(const Unk_82b500*);
void Unk_82b7a0_setField0(Unk_82b7a0*, u8);

// 0x710084bba0
void Unk_84bba0(void* a0, void*, u64) {
    u32 r0 = Unk_84bc60(a0);
    if (Unk_82ad10_call(static_cast<const Unk_82ad10*>(a0))) {
        Unk_82b7a0_setField0(
            static_cast<Unk_82b7a0*>(Unk_82b500_getField28(static_cast<const Unk_82b500*>(
                Unk_82aa20_getField40(static_cast<const Unk_82aa20*>(a0))))),
            4);
        return;
    }
    if (r0 != 3) {
        if (r0 != 2) {
            if (r0 != 1) {
                return;
            }
            Unk_82b7a0_setField0(
                static_cast<Unk_82b7a0*>(Unk_82b500_getField28(static_cast<const Unk_82b500*>(
                    Unk_82aa20_getField40(static_cast<const Unk_82aa20*>(a0))))),
                3);
            return;
        }
        Unk_82b7a0_setField0(
            static_cast<Unk_82b7a0*>(Unk_82b500_getField28(static_cast<const Unk_82b500*>(
                Unk_82aa20_getField40(static_cast<const Unk_82aa20*>(a0))))),
            1);
        return;
    }
    Unk_82b7a0_setField0(
        static_cast<Unk_82b7a0*>(Unk_82b500_getField28(static_cast<const Unk_82b500*>(
            Unk_82aa20_getField40(static_cast<const Unk_82aa20*>(a0))))),
        5);
}

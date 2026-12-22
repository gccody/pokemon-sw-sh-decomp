// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_7c56e0;
struct Unk_7ee6b0;
struct Unk_811d90_Self;
struct Unk_82a9b0;
struct Unk_82a9e0;
struct Unk_82ac60;
void* Unk_82a9b0_getField8(const Unk_82a9b0*);
bool Unk_7c56e0_check(const Unk_7c56e0*, u32);
u8 Unk_82ac60_call(const Unk_82ac60*);
void* Unk_82a9e0_getField20(const Unk_82a9e0*);
u32 Unk_7ee6b0_getField7d(const Unk_7ee6b0*);
void Unk_811c50(const Unk_811d90_Self*, u8);
void Unk_811af0(const Unk_811d90_Self*, u8);

// 0x7100851730
void Unk_851730(void* a0, void* a1) {
    bool r0 = Unk_7c56e0_check(
        static_cast<const Unk_7c56e0*>(Unk_82a9b0_getField8(static_cast<const Unk_82a9b0*>(a0))),
        0x40000);
    if (r0 && Unk_82ac60_call(static_cast<const Unk_82ac60*>(a0)) == 3) {
        return;
    }
    void* r1 = Unk_82a9e0_getField20(static_cast<const Unk_82a9e0*>(a0));
    Unk_811c50(static_cast<const Unk_811d90_Self*>(r1),
               static_cast<u8>(Unk_7ee6b0_getField7d(static_cast<const Unk_7ee6b0*>(a1))));
    void* r2 = Unk_82a9e0_getField20(static_cast<const Unk_82a9e0*>(a0));
    Unk_811af0(static_cast<const Unk_811d90_Self*>(r2),
               static_cast<u8>(Unk_7ee6b0_getField7d(static_cast<const Unk_7ee6b0*>(a1))));
}

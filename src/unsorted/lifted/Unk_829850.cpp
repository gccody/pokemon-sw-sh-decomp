// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_7ca1d0;
struct Unk_7ee6b0;
struct Unk_811d90_Self;
struct Unk_82a9b0;
struct Unk_82a9e0;
void* Unk_82a9b0_getField8(const Unk_82a9b0*);
u32 Unk_7cb490(u8);
u32 Unk_7ee6b0_getField7d(const Unk_7ee6b0*);
u8 Unk_7ca1d0_call(const Unk_7ca1d0*);
bool Unk_7cce80(void*, u8, u8);
void Unk_811e10(const Unk_811d90_Self*, u32);
void* Unk_82a9e0_getField20(const Unk_82a9e0*);

// 0x7100829850
void Unk_829850(void* a0, void* a1) {
    Unk_82a9b0_getField8(static_cast<const Unk_82a9b0*>(a0));
    u32 r0 = Unk_7cb490(static_cast<u8>(Unk_7ee6b0_getField7d(static_cast<const Unk_7ee6b0*>(a1))));
    u8 r1 = Unk_7ca1d0_call(
        static_cast<const Unk_7ca1d0*>(Unk_82a9b0_getField8(static_cast<const Unk_82a9b0*>(a0))));
    if (!r1) {
        return;
    }
    u32 v0 = r1;
    u32 v1 = 0;
    do {
        if (Unk_7cce80(Unk_82a9b0_getField8(static_cast<const Unk_82a9b0*>(a0)),
                       static_cast<u8>(v1), static_cast<u8>(r0))) {
            Unk_811e10(static_cast<const Unk_811d90_Self*>(
                           Unk_82a9e0_getField20(static_cast<const Unk_82a9e0*>(a0))),
                       v1);
        }
        u32 v2 = v1 + 1;
        v1 = v2;
    } while (v0 != v1);
}

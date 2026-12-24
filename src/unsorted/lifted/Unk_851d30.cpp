// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_811d90_Self;
struct Unk_82a9e0;
u32 Unk_82ae40(void*, u32);
void* Unk_82a9e0_getField20(const Unk_82a9e0*);
void Unk_8120d0(const Unk_811d90_Self*, u32, u32, u16);

// 0x7100851d30
void Unk_851d30(void* a0) {
    u32 r0 = Unk_82ae40(a0, 0);
    if (r0 != 2) {
        if (r0 == 0) {
            void* r1 = Unk_82a9e0_getField20(static_cast<const Unk_82a9e0*>(a0));
            Unk_8120d0(static_cast<const Unk_811d90_Self*>(r1), 1, 0, 0xce);
        } else {
            if (r0 != 1) {
                return;
            }
            void* r2 = Unk_82a9e0_getField20(static_cast<const Unk_82a9e0*>(a0));
            Unk_8120d0(static_cast<const Unk_811d90_Self*>(r2), 1, 0, 0xcf);
        }
    } else {
        void* r3 = Unk_82a9e0_getField20(static_cast<const Unk_82a9e0*>(a0));
        Unk_8120d0(static_cast<const Unk_811d90_Self*>(r3), 1, 0, 0xd0);
    }
}

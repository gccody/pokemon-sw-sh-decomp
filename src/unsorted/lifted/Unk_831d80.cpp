// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_23ad0d8;
struct Unk_7ee6b0;
struct Unk_811d90_Self;
struct Unk_813130;
struct Unk_813270;
struct Unk_82a9e0;
struct Unk_82ad50;
u32 Unk_813270_getField4c(const Unk_813270*);
void* Unk_813110(const Unk_813270*, u32);
u32 Unk_82ad50_call(const Unk_82ad50*, void*);
bool Unk_7ef2b0_call(void*);
u32 Unk_7eef50(const Unk_7ee6b0*, u32);
u32 Unk_14db420(u32, u32);
u32 Unk_7ee6b0_getField7d(const Unk_7ee6b0*);
void* Unk_82a9e0_getField20(const Unk_82a9e0*);
void Unk_812040(const Unk_811d90_Self*, u8, u32, u8, u16, u16, u16);

// 0x7100831d80
void Unk_831d80(Unk_23ad0d8* a0, Unk_813130* a1) {
    u32 r0 = Unk_813270_getField4c(reinterpret_cast<const Unk_813270*>(a1));
    if (r0 == 0) {
        return;
    }
    u32 v0 = 0;
    do {
        void* r1 = Unk_813110(reinterpret_cast<const Unk_813270*>(a1), v0);
        u32 r2 = Unk_82ad50_call(reinterpret_cast<const Unk_82ad50*>(a0), r1);
        if (static_cast<u8>(~r2) == 0 && !Unk_7ef2b0_call(r1) &&
            Unk_14db420(Unk_7eef50(static_cast<const Unk_7ee6b0*>(r1), 0xd),
                        Unk_7eef50(static_cast<const Unk_7ee6b0*>(r1), 0xf)) == 2) {
            u32 r3 = Unk_7ee6b0_getField7d(static_cast<const Unk_7ee6b0*>(r1));
            Unk_812040(static_cast<const Unk_811d90_Self*>(
                           Unk_82a9e0_getField20(reinterpret_cast<const Unk_82a9e0*>(a0))),
                       static_cast<u8>(r3), 1, 1, static_cast<u16>(0x107), static_cast<u8>(r3), 0);
        }
        u32 v1 = v0 + 1;
        v0 = v1;
    } while (r0 != v0);
}

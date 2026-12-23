// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_7ee6b0;
struct Unk_7ee6c0;
struct Unk_7ee810;
struct Unk_7f3700;
struct Unk_7fc7f0;
struct Unk_7fc820;
struct Unk_80e190;
struct Unk_811d90_Self;
struct Unk_82a9e0;
void* Unk_7f3700_getField0(const Unk_7f3700*);
void* Unk_7ee810_getField278(const Unk_7ee810*);
bool Unk_7fc7f0_getField0(const Unk_7fc7f0*);
bool Unk_7fc820_check(const Unk_7fc820*);
bool Unk_7ee6c0_getField298(const Unk_7ee6c0*);
u32 Unk_780da0(u32);
void* Unk_82a9e0_getField20(const Unk_82a9e0*);
void Unk_811b80(const Unk_811d90_Self*, u8, u8);
u32 Unk_7ee6b0_getField7d(const Unk_7ee6b0*);
void Unk_80e190_call(const Unk_80e190*, u32);

// 0x7100832b30
bool Unk_832b30(void* a0, void* a1, void* a2, void* a3) {
    u32* p3_ = static_cast<u32*>(a3);
    void* r0 = Unk_7f3700_getField0(
        static_cast<const Unk_7f3700*>(Unk_7ee810_getField278(static_cast<const Unk_7ee810*>(a2))));
    if (!Unk_7fc7f0_getField0(static_cast<const Unk_7fc7f0*>(r0))) {
        return false;
    }
    if (Unk_7fc820_check(static_cast<const Unk_7fc820*>(r0))) {
        return false;
    }
    u32 v0;
    if (Unk_7ee6c0_getField298(static_cast<const Unk_7ee6c0*>(a1))) {
        v0 = 2;
    } else {
        v0 = Unk_780da0(*p3_) == 9 ? 2 : 1;
    }
    void* r1 = Unk_82a9e0_getField20(static_cast<const Unk_82a9e0*>(a0));
    Unk_811b80(static_cast<const Unk_811d90_Self*>(r1),
               static_cast<u8>(Unk_7ee6b0_getField7d(static_cast<const Unk_7ee6b0*>(a2))),
               static_cast<u8>(v0));
    if (Unk_780da0(*p3_) == 9) {
        Unk_80e190_call(static_cast<const Unk_80e190*>(
                            Unk_82a9e0_getField20(static_cast<const Unk_82a9e0*>(a0))),
                        0x192);
    }
    return Unk_7fc820_check(static_cast<const Unk_7fc820*>(r0));
}

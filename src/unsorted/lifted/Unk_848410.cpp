// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_7fe2d0;
struct Unk_800a30;
struct Unk_811d90_Self;
struct Unk_82a9b0;
struct Unk_82a9c0;
struct Unk_82a9e0;
bool Unk_811e90(const Unk_811d90_Self*, u8);
void* Unk_82a9e0_getField20(const Unk_82a9e0*);
u32 Unk_800c00(const Unk_800a30*);
void* Unk_800990(void*, u8);
void* Unk_7fe2d0_getField188(const Unk_7fe2d0*);
void* Unk_82a9c0_getField10(const Unk_82a9c0*);
void* Unk_82a9b0_getField8(const Unk_82a9b0*);
bool Unk_803ef0(void*, void*, u32);
void Unk_811f20(const Unk_811d90_Self*, u8, bool);

// 0x7100848410
void Unk_848410(void* a0, u32 a1) {
    if (!Unk_811e90(static_cast<const Unk_811d90_Self*>(
                        Unk_82a9e0_getField20(static_cast<const Unk_82a9e0*>(a0))),
                    static_cast<u8>(a1))) {
        return;
    }
    u32 r0 = Unk_800c00(static_cast<const Unk_800a30*>(
        Unk_800990(Unk_7fe2d0_getField188(static_cast<const Unk_7fe2d0*>(
                       Unk_82a9c0_getField10(static_cast<const Unk_82a9c0*>(a0)))),
                   static_cast<u8>(a1))));
    void* r1 = Unk_82a9b0_getField8(static_cast<const Unk_82a9b0*>(a0));
    if (!Unk_803ef0(r1, Unk_82a9c0_getField10(static_cast<const Unk_82a9c0*>(a0)), r0)) {
        return;
    }
    Unk_811f20(static_cast<const Unk_811d90_Self*>(
                   Unk_82a9e0_getField20(static_cast<const Unk_82a9e0*>(a0))),
               static_cast<u8>(r0), true);
}

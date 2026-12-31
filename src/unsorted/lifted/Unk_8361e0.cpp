// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_7c2d80_Main;
struct Unk_7caaf0;
struct Unk_7ee6b0;
struct Unk_80e190;
struct Unk_811d90_Self;
struct Unk_82a9b0;
struct Unk_82a9e0;
struct Unk_8384c0;
void* Unk_82a9b0_getField8(const Unk_82a9b0*);
bool Unk_7caaf0_check(const Unk_7caaf0*);
void* Unk_8384c0_getField10(const Unk_8384c0*);
u32 Unk_7eef50(const Unk_7ee6b0*, u32);
u32 Unk_7f2750(const Unk_7ee6b0*, u8);
void Unk_7cbcf0(Unk_7c2d80_Main*, u32);
void* Unk_82a9e0_getField20(const Unk_82a9e0*);
void Unk_80e190_call(const Unk_80e190*, u32);
u32 Unk_7ee6b0_getField7d(const Unk_7ee6b0*);
void Unk_80f9c0(const Unk_811d90_Self*, u8, u8);

// 0x71008361e0
bool Unk_8361e0(void* a0, void* a1) {
    void* r0 = Unk_82a9b0_getField8(static_cast<const Unk_82a9b0*>(a0));
    bool r1 = Unk_7caaf0_check(static_cast<const Unk_7caaf0*>(r0));
    if (!r1) {
        return false;
    }
    void* r2 = Unk_8384c0_getField10(static_cast<const Unk_8384c0*>(a1));
    u32 r3 = Unk_7eef50(static_cast<const Unk_7ee6b0*>(r2), 0x11);
    u32 r4 = Unk_7f2750(static_cast<const Unk_7ee6b0*>(r2), 3);
    u32 v0 = r3 * (r4 + 1) * 0x64;
    void* r5 = Unk_82a9b0_getField8(static_cast<const Unk_82a9b0*>(a0));
    Unk_7cbcf0(static_cast<Unk_7c2d80_Main*>(r5), v0);
    void* r6 = Unk_82a9e0_getField20(static_cast<const Unk_82a9e0*>(a0));
    Unk_80e190_call(static_cast<const Unk_80e190*>(r6), 0x8b);
    void* r7 = Unk_82a9e0_getField20(static_cast<const Unk_82a9e0*>(a0));
    u32 r8 = Unk_7ee6b0_getField7d(static_cast<const Unk_7ee6b0*>(r2));
    Unk_80f9c0(static_cast<const Unk_811d90_Self*>(r7), static_cast<u8>(r8), 3);
    return true;
}

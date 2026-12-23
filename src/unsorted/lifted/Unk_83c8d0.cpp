// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_7c2d80_Main;
struct Unk_7ecc90_Con;
struct Unk_7ee6b0;
struct Unk_7ee6c0;
struct Unk_7ee800;
struct Unk_7f0b80;
struct Unk_7fe1d0;
struct Unk_804630_Flow;
struct Unk_80e190;
struct Unk_80e230;
struct Unk_82a9b0;
struct Unk_82a9c0;
struct Unk_82a9e0;
struct Unk_82aa10;
void* Unk_7fe1d0_getField8(const Unk_7fe1d0*);
void* Unk_82a9c0_getField10(const Unk_82a9c0*);
void* Unk_82a9b0_getField8(const Unk_82a9b0*);
u8 Unk_7cb420(const Unk_7c2d80_Main*, Unk_7ecc90_Con*, u8);
u32 Unk_7ee6b0_getField7d(const Unk_7ee6b0*);
bool Unk_7ef2b0_call(void*);
bool Unk_7ef4c0(const Unk_7ee6b0*, u32);
bool Unk_7f0b80_get(const Unk_7f0b80*);
bool Unk_7ee6c0_getField298(const Unk_7ee6c0*);
bool Unk_7ee800_getField273(const Unk_7ee800*);
void Unk_80e190_call(const Unk_80e190*, u32);
void* Unk_82a9e0_getField20(const Unk_82a9e0*);
void Unk_80a870(Unk_804630_Flow*, bool*, bool*, const Unk_7ee6b0*, const Unk_7ee6b0*);
void* Unk_82aa10_getField38(const Unk_82aa10*);
void Unk_80e230_call(const Unk_80e230*, u32, u32);

// 0x710083c8d0
bool Unk_83c8d0(void* a0, void* a1, void* a2, void* a3) {
    bool* p1_ = static_cast<bool*>(a1);
    *p1_ = false;
    void* r0 = Unk_7fe1d0_getField8(
        static_cast<const Unk_7fe1d0*>(Unk_82a9c0_getField10(static_cast<const Unk_82a9c0*>(a0))));
    void* r1 = Unk_82a9b0_getField8(static_cast<const Unk_82a9b0*>(a0));
    u32 v0 = Unk_7cb420(static_cast<const Unk_7c2d80_Main*>(r1), static_cast<Unk_7ecc90_Con*>(r0),
                        static_cast<u8>(Unk_7ee6b0_getField7d(static_cast<const Unk_7ee6b0*>(a3))));
    if (v0 != 5 && !Unk_7ef2b0_call(a3) && !Unk_7ef4c0(static_cast<const Unk_7ee6b0*>(a3), 0x22) &&
        !Unk_7f0b80_get(static_cast<const Unk_7f0b80*>(a3))) {
        bool r2 = Unk_7ee6c0_getField298(static_cast<const Unk_7ee6c0*>(a3));
        if (r2 || Unk_7ee800_getField273(static_cast<const Unk_7ee800*>(a3))) {
            Unk_80e190_call(static_cast<const Unk_80e190*>(
                                Unk_82a9e0_getField20(static_cast<const Unk_82a9e0*>(a0))),
                            0x1d6);
            *p1_ = true;
            return true;
        }
        u8 l0;
        Unk_80a870(static_cast<Unk_804630_Flow*>(
                       Unk_82aa10_getField38(static_cast<const Unk_82aa10*>(a0))),
                   reinterpret_cast<bool*>(&l0), p1_, static_cast<const Unk_7ee6b0*>(a2),
                   static_cast<const Unk_7ee6b0*>(a3));
        if (l0 == 0) {
            if (!Unk_7ef4c0(static_cast<const Unk_7ee6b0*>(a3), 0x15)) {
                return false;
            }
            void* r3 = Unk_82a9e0_getField20(static_cast<const Unk_82a9e0*>(a0));
            Unk_80e230_call(
                static_cast<const Unk_80e230*>(r3), 0x3e8,
                static_cast<u8>(Unk_7ee6b0_getField7d(static_cast<const Unk_7ee6b0*>(a3))));
            *p1_ = true;
        }
    }
    return true;
}

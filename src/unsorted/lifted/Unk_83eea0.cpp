// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_7ee6b0;
struct Unk_7ee800;
struct Unk_7f0b70;
struct Unk_804630_Flow;
struct Unk_80e820;
struct Unk_811d90_Self;
struct Unk_813270;
struct Unk_82a9e0;
struct Unk_82aa10;
bool Unk_7ee800_getField273(const Unk_7ee800*);
bool Unk_80ba80(Unk_804630_Flow*, const Unk_7ee6b0*, const Unk_813270*, void*, u8*, bool*);
void* Unk_82aa10_getField38(const Unk_82aa10*);
void Unk_83efd0(void*, void*, void*, void*);
void Unk_80bc10(Unk_804630_Flow*, const Unk_7ee6b0*);
bool Unk_7f0b70_check(const Unk_7f0b70*);
void* Unk_82a9e0_getField20(const Unk_82a9e0*);
void Unk_811fe0(const Unk_811d90_Self*, u8, bool);
u32 Unk_7ee6b0_getField7d(const Unk_7ee6b0*);
void Unk_80e820_call(const Unk_80e820*);

// 0x710083eea0
bool Unk_83eea0(void* a0, void* a1, void* a2, void* a3) {
    bool l0;
    l0 = false;
    u8 l1;
    l1 = 0x1f;
    bool r0 = Unk_7ee800_getField273(static_cast<const Unk_7ee800*>(a1));
    if (r0 || Unk_80ba80(static_cast<Unk_804630_Flow*>(
                             Unk_82aa10_getField38(static_cast<const Unk_82aa10*>(a0))),
                         static_cast<const Unk_7ee6b0*>(a1), static_cast<const Unk_813270*>(a3), a2,
                         &l1, &l0)) {
        if (!Unk_7ee800_getField273(static_cast<const Unk_7ee800*>(a1))) {
            Unk_83efd0(a0, a1, a2, a3);
        }
        Unk_80bc10(static_cast<Unk_804630_Flow*>(
                       Unk_82aa10_getField38(static_cast<const Unk_82aa10*>(a0))),
                   static_cast<const Unk_7ee6b0*>(a1));
        if (!Unk_7ee800_getField273(static_cast<const Unk_7ee800*>(a1))) {
            u8 v0 = l1;
            if (Unk_7f0b70_check(static_cast<const Unk_7f0b70*>(a1))) {
                void* r1 = Unk_82a9e0_getField20(static_cast<const Unk_82a9e0*>(a0));
                Unk_811fe0(
                    static_cast<const Unk_811d90_Self*>(r1),
                    static_cast<u8>(Unk_7ee6b0_getField7d(static_cast<const Unk_7ee6b0*>(a1))),
                    true);
            }
            if (v0 != 0x1f) {
                Unk_811fe0(static_cast<const Unk_811d90_Self*>(
                               Unk_82a9e0_getField20(static_cast<const Unk_82a9e0*>(a0))),
                           v0, true);
                return true;
            }
        }
        return true;
    }
    if (!l0) {
        Unk_80e820_call(static_cast<const Unk_80e820*>(
            Unk_82a9e0_getField20(static_cast<const Unk_82a9e0*>(a0))));
    }
    return false;
}

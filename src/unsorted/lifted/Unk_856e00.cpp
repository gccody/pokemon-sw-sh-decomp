// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_23acc98_Message;
struct Unk_7ee6b0;
struct Unk_804630_Flow;
struct Unk_811d90_Self;
struct Unk_82a9e0;
struct Unk_82aa10;
void* Unk_82ab10(void*, u8);
void* Unk_82a9e0_getField20(const Unk_82a9e0*);
void Unk_810a90(const Unk_811d90_Self*, const Unk_7ee6b0*);
void Unk_80dd60(void*, const Unk_23acc98_Message*);
void Unk_80cd20(Unk_804630_Flow*);
void* Unk_82aa10_getField38(const Unk_82aa10*);
void Unk_810b00(const Unk_811d90_Self*, const Unk_7ee6b0*);

// 0x7100856e00
void Unk_856e00(void* a0, u8 a1, bool a2, void* a3) {
    void* r0 = Unk_82ab10(a0, a1);
    void* r1 = Unk_82a9e0_getField20(static_cast<const Unk_82a9e0*>(a0));
    if (a2) {
        Unk_810a90(static_cast<const Unk_811d90_Self*>(r1), static_cast<const Unk_7ee6b0*>(r0));
        Unk_80dd60(Unk_82a9e0_getField20(static_cast<const Unk_82a9e0*>(a0)),
                   static_cast<const Unk_23acc98_Message*>(a3));
        Unk_80cd20(static_cast<Unk_804630_Flow*>(
            Unk_82aa10_getField38(static_cast<const Unk_82aa10*>(a0))));
        Unk_810b00(static_cast<const Unk_811d90_Self*>(
                       Unk_82a9e0_getField20(static_cast<const Unk_82a9e0*>(a0))),
                   static_cast<const Unk_7ee6b0*>(r0));
        return;
    }
    Unk_80dd60(r1, static_cast<const Unk_23acc98_Message*>(a3));
    Unk_80cd20(
        static_cast<Unk_804630_Flow*>(Unk_82aa10_getField38(static_cast<const Unk_82aa10*>(a0))));
}

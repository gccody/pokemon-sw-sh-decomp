// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_7ee6b0;
struct Unk_804630_Flow;
struct Unk_813130;
struct Unk_82aa10;
void Unk_813130_clearField4e(Unk_813130*);
void* Unk_813140(Unk_813130*);
void* Unk_82aa10_getField38(const Unk_82aa10*);
void Unk_807c30(Unk_804630_Flow*, const Unk_7ee6b0*, u32);
void Unk_807bd0(Unk_804630_Flow*, const Unk_7ee6b0*, u32);
void Unk_807c90(Unk_804630_Flow*);

// 0x710083d410
void Unk_83d410(void* a0, void* a1) {
    Unk_813130_clearField4e(static_cast<Unk_813130*>(a1));
    void* r0 = Unk_813140(static_cast<Unk_813130*>(a1));
    void* p0 = r0;
    while (p0 != nullptr) {
        Unk_807c30(static_cast<Unk_804630_Flow*>(
                       Unk_82aa10_getField38(static_cast<const Unk_82aa10*>(a0))),
                   static_cast<const Unk_7ee6b0*>(p0), 0x6d);
        void* r1 = Unk_813140(static_cast<Unk_813130*>(a1));
        p0 = r1;
    }
    Unk_813130_clearField4e(static_cast<Unk_813130*>(a1));
    void* r2 = Unk_813140(static_cast<Unk_813130*>(a1));
    void* p1 = r2;
    while (p1 != nullptr) {
        Unk_807bd0(static_cast<Unk_804630_Flow*>(
                       Unk_82aa10_getField38(static_cast<const Unk_82aa10*>(a0))),
                   static_cast<const Unk_7ee6b0*>(p1), 0x6e);
        void* r3 = Unk_813140(static_cast<Unk_813130*>(a1));
        p1 = r3;
    }
    Unk_813130_clearField4e(static_cast<Unk_813130*>(a1));
    void* r4 = Unk_813140(static_cast<Unk_813130*>(a1));
    void* p2 = r4;
    while (p2 != nullptr) {
        Unk_807bd0(static_cast<Unk_804630_Flow*>(
                       Unk_82aa10_getField38(static_cast<const Unk_82aa10*>(a0))),
                   static_cast<const Unk_7ee6b0*>(p2), 0x6c);
        void* r5 = Unk_813140(static_cast<Unk_813130*>(a1));
        p2 = r5;
    }
    Unk_813130_clearField4e(static_cast<Unk_813130*>(a1));
    void* r6 = Unk_813140(static_cast<Unk_813130*>(a1));
    void* r7 = Unk_82aa10_getField38(static_cast<const Unk_82aa10*>(a0));
    void* p5;
    if (r6 != nullptr) {
        void* p3 = r7;
        void* p4 = r6;
        do {
            Unk_807bd0(static_cast<Unk_804630_Flow*>(p3), static_cast<const Unk_7ee6b0*>(p4), 0xd0);
            void* r8 = Unk_813140(static_cast<Unk_813130*>(a1));
            void* r9 = Unk_82aa10_getField38(static_cast<const Unk_82aa10*>(a0));
            p3 = r9;
            p4 = r8;
        } while (p4 != nullptr);
        p5 = p3;
    } else {
        p5 = r7;
    }
    Unk_807c90(static_cast<Unk_804630_Flow*>(p5));
}

// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <new>

struct Unk_11bcdf0_Local28_0;
struct Unk_11bcdf0_Local28 {
    Unk_11bcdf0_Local28() {}
    Unk_11bcdf0_Local28(const Unk_11bcdf0_Local28&);
    Unk_11bcdf0_Local28_0* field_0;
};
PKMN_OFFSET_ASSERT(Unk_11bcdf0_Local28, field_0, 0x0);
struct Unk_11bcdf0_Local28_0 {
    u64 _0[0x5];
    u64 field_28;
};
PKMN_OFFSET_ASSERT(Unk_11bcdf0_Local28_0, field_28, 0x28);
Unk_11bcdf0_Local28 Unk_1052c50(void*, u8);
void Unk_11bcf40(void*, u64, void*);
extern void* Unk_27f0358;

// 0x71011bcdf0
void Unk_11bcdf0(void* a0) {
    void* p0 = Unk_27f0358;
    Unk_11bcdf0_Local28 l0;
    new (&l0) Unk_11bcdf0_Local28(Unk_1052c50(p0, 0));
    Unk_11bcdf0_Local28_0* p1 = l0.field_0;
    if (p1 != nullptr) {
        Unk_11bcf40(a0, p1->field_28, p1);
    }
    new (&l0) Unk_11bcdf0_Local28(Unk_1052c50(p0, 1));
    Unk_11bcdf0_Local28_0* p2 = l0.field_0;
    if (p2 != nullptr) {
        Unk_11bcf40(a0, p2->field_28, p2);
    }
    new (&l0) Unk_11bcdf0_Local28(Unk_1052c50(p0, 2));
    Unk_11bcdf0_Local28_0* p3 = l0.field_0;
    if (p3 != nullptr) {
        Unk_11bcf40(a0, p3->field_28, p3);
    }
    new (&l0) Unk_11bcdf0_Local28(Unk_1052c50(p0, 3));
    Unk_11bcdf0_Local28_0* p4 = l0.field_0;
    if (p4 != nullptr) {
        Unk_11bcf40(a0, p4->field_28, p4);
    }
    new (&l0) Unk_11bcdf0_Local28(Unk_1052c50(p0, 4));
    Unk_11bcdf0_Local28_0* p5 = l0.field_0;
    if (p5 != nullptr) {
        Unk_11bcf40(a0, p5->field_28, p5);
    }
    new (&l0) Unk_11bcdf0_Local28(Unk_1052c50(p0, 5));
    Unk_11bcdf0_Local28_0* p6 = l0.field_0;
    if (p6 != nullptr) {
        Unk_11bcf40(a0, p6->field_28, p6);
    }
    new (&l0) Unk_11bcdf0_Local28(Unk_1052c50(p0, 6));
    Unk_11bcdf0_Local28_0* p7 = l0.field_0;
    if (p7 != nullptr) {
        Unk_11bcf40(a0, p7->field_28, p7);
    }
    new (&l0) Unk_11bcdf0_Local28(Unk_1052c50(p0, 7));
    Unk_11bcdf0_Local28_0* p8 = l0.field_0;
    if (p8 == nullptr) {
        return;
    }
    Unk_11bcf40(a0, p8->field_28, p8);
}

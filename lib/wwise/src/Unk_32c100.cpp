// Scope: common
#include <types.h>
template <class T, u32 N>
struct Unk_HybridAlloc;
template <class T, class A, u32 N>
struct Unk_AllocSortedSet {
    T* Set(T a1);
};
struct Unk_32c100_Vector {
    f32 field_0;
    f32 field_4;
    f32 field_8;
};
struct Unk_32c100_Object {
    u8 _0[0x48];
    u64 field_48;
};
struct Unk_32c100_Matrix {
    f32 field_0[3][3];
    void Set(const Unk_32c100_Vector& a, const Unk_32c100_Vector& b, const Unk_32c100_Vector& c) {
        field_0[0][0] = a.field_0;
        field_0[0][1] = a.field_4;
        field_0[0][2] = a.field_8;
        field_0[1][0] = b.field_0;
        field_0[1][1] = b.field_4;
        field_0[1][2] = b.field_8;
        field_0[2][0] = c.field_0;
        field_0[2][1] = c.field_4;
        field_0[2][2] = c.field_8;
    }
};
struct Unk_32c100_Item {
    u8 _0[8];
    Unk_32c100_Object* field_8;
    Unk_32c100_Item* field_10;
    u8 _18[0x24];
    Unk_32c100_Matrix field_3c;
    Unk_32c100_Vector field_60;
    Unk_32c100_Vector field_6c;
};
struct Unk_32c100_List {
    u8 _0[0x10];
    Unk_32c100_Item* field_10;
};
extern Unk_32c100_List Unk_24bbb98;
extern Unk_AllocSortedSet<unsigned long, Unk_HybridAlloc<unsigned long, 1u>, 1u> Unk_24bbb80;
inline Unk_32c100_Vector Unk_Cross(const Unk_32c100_Vector& a0, const Unk_32c100_Vector& a1) {
    Unk_32c100_Vector v;
    v.field_0 = a0.field_4 * a1.field_8 - a0.field_8 * a1.field_4;
    v.field_4 = a0.field_8 * a1.field_0 - a0.field_0 * a1.field_8;
    v.field_8 = a0.field_0 * a1.field_4 - a0.field_4 * a1.field_0;
    return v;
}
// 0x710032c100
void Unk_32c100() {
    for (Unk_32c100_Item* p = Unk_24bbb98.field_10; p != nullptr; p = p->field_10) {
        Unk_32c100_Vector side = Unk_Cross(p->field_6c, p->field_60);
        p->field_3c.Set(side, p->field_6c, p->field_60);
        Unk_24bbb80.Set(p->field_8->field_48);
    }
}

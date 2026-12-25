// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_1644ff0_Local58 {
    Unk_1644ff0_Local58* field_0;
    Unk_1644ff0_Local58* field_8;
    u64 field_10;
};
PKMN_OFFSET_ASSERT(Unk_1644ff0_Local58, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_1644ff0_Local58, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_1644ff0_Local58, field_10, 0x10);
struct Unk_1644ff0_Local58_10 {
    virtual void vf0();
};
struct Unk_1644ff0_Arg4 {
    u64 _0[0x1];
    u64 field_8;
};
PKMN_OFFSET_ASSERT(Unk_1644ff0_Arg4, field_8, 0x8);
struct Unk_1644ff0_Self {
    u64 _0[0x2];
    u64 field_10;
    u8 _18[0x8];
    u8 field_20[0x8];
};
PKMN_OFFSET_ASSERT(Unk_1644ff0_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_1644ff0_Self, field_20, 0x20);
void Unk_1648050(void*, void*);
struct Unk_1634bc0_Value;
bool Unk_16351f0(void*, void*, void*, void*, void*, void*, const Unk_1634bc0_Value*);
bool Unk_1634bc0(void*, void*, void*, void*, void*, void*);
void Unk_15b9390(void*);

// 0x7101644ff0
bool Unk_1644ff0(void* a0, void* a1, u64 a2, u64 a3, void* a4) {
    Unk_1644ff0_Self* self = static_cast<Unk_1644ff0_Self*>(a0);
    Unk_1644ff0_Arg4* p4_ = static_cast<Unk_1644ff0_Arg4*>(a4);
    Unk_1644ff0_Local58 l0;
    l0.field_0 = &l0;
    l0.field_8 = &l0;
    l0.field_10 = 0;
    Unk_1648050(self, &l0);
    u64 v0 = p4_->field_8;
    void* p0 = self->field_20;
    u64 v1 = self->field_10 + 0x18;
    bool v2;
    if (v0 != 0) {
        v2 = Unk_16351f0(p0, a1, reinterpret_cast<void*>(a2), &l0, reinterpret_cast<void*>(v1), reinterpret_cast<void*>(a3), reinterpret_cast<const Unk_1634bc0_Value*>(p4_));
    } else {
        v2 = Unk_1634bc0(p0, a1, reinterpret_cast<void*>(a2), &l0, reinterpret_cast<void*>(v1), reinterpret_cast<void*>(a3));
    }
    u64 v3 = l0.field_10;
    if (v3 != 0) {
        Unk_1644ff0_Local58* p1 = l0.field_0;
        Unk_1644ff0_Local58* p2 = l0.field_8;
        Unk_1644ff0_Local58* p3 = p1->field_8;
        Unk_1644ff0_Local58* p4 = p2->field_0;
        p4->field_8 = p3;
        Unk_1644ff0_Local58* p5 = p1->field_8;
        p5->field_0 = p4;
        l0.field_10 = 0;
        if (p2 != &l0) {
            Unk_1644ff0_Local58* p6 = p2;
            do {
                Unk_1644ff0_Local58* p7 = p6->field_8;
                reinterpret_cast<Unk_1644ff0_Local58_10*>(&p6->field_10)->vf0();
                Unk_15b9390(p6);
                p6 = p7;
            } while (p6 != &l0);
            return v2;
        }
        return v2;
    }
    return v2;
}

// Scope: common
//
// The constructor, destructor and virtual functions of Unk_239bb58
// (src/gflib3/Unk_239bb58.h). Its destructor is its key function: its
// vtable and thunks are emitted here.
#include "gflib3/Unk_2399708.h"
#include "gflib3/Unk_239bb58.h"
#include "gflib3/Unk_New.h"

// The memory the commands are recorded in: one for the objects made with 0,
// one for the others.
struct Unk_2773ff0_Memory {
    struct Entry {
        Unk_5f2480_Self* field_0;
        u8 _8[0x18];
    };
    u8 _0[0x10];
    Entry field_10[2];
    Unk_5f2480_Self* At(u32 i) { return field_10[i].field_0; }
    Unk_5f2480_Self* Atb(bool i) { return field_10[i].field_0; }
};
PKMN_OFFSET_ASSERT(Unk_2773ff0_Memory, field_10, 0x10);
extern Unk_2773ff0_Memory* Unk_2773ff0;

inline Unk_5f2480_Self* Unk_Memory(u32 index) {
    return Unk_2773ff0->field_10[index].field_0;
}

// 0x7100601610 (src/unsorted/lifted/Unk_5f92c0.cpp): makes the node that runs
// an object a step (Unk_239ba98).
void* Unk_601610(void* maker, void* allocator, void* object);
inline Unk_2399708* Unk_MakeNode(Unk_New& maker,
                                 Unk_239a418_Allocator* allocator,
                                 Unk_239bb58*&& object) {
    return static_cast<Unk_2399708*>(Unk_601610(&maker, allocator, &object));
}

// 0x7100600a30
Unk_239bb58::Unk_239bb58(u32 a1, bool a2) {
    Unk_New maker;
    u32 index = a1 == 0;
    field_60 = Unk_239a4c0_Ref<Unk_239b070>(
        maker.Create<Unk_239b070>(field_8, 1, 7, a1, Unk_Memory(index)));
    if (a2) {
        field_70 = Unk_239a418_Ref<Unk_239a418>(Unk_MakeNode(maker, field_8, this));
        static_cast<Unk_2399708*>(field_70.m_ptr)->field_138 |= 1;
        static_cast<Unk_2399708*>(field_70.m_ptr)->field_130 |= 0x20;
        static_cast<Unk_2399708*>(field_70.m_ptr)->field_298 = 0;
    }
}

// 0x7100600c30, 0x7100600ea0 (D0), thunks 0x7100600d00/0x7100600f70 (+0x48)
// and 0x7100600dd0/0x7100601040 (+0x50)
Unk_239bb58::~Unk_239bb58() {}

// 0x71006014e0, thunks 0x7100601500 (+0x48) and 0x7100601510 (+0x50)
const Unk_239a418_Type* Unk_239bb58::vf_type() {
    return Unk_601520();
}

// 0x71006014f0
void Unk_239bb58::vf7() {}

// 0x71005ff390
void Unk_239bb58::vf9() {}

// 0x71005ff3a0
void Unk_239bb58::vf10() {}

// 0x71005ff3b0
bool Unk_239bb58::vf11() {
    return field_78 == 0xffffffff;
}

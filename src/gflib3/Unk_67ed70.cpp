// Scope: common
// The constructor and destructor of Unk_23a1008 (src/gflib3/Unk_67ed70.h), and
// what its node runs. Placeholder names.
#include "gflib3/Unk_67ed70.h"
#include "gflib3/Unk_67f860.h"

extern const u64 Unk_1f07570[];  // the ticks a frame takes, and one more
struct Unk_680570;
f32 Unk_680570_getField98(const Unk_680570* self);
bool Unk_6801e0(void* self, f32 frame);

// The singleton that keeps the node that runs last.
struct Unk_2773fc8_Object {
    u8 _0[0x50];
    Unk_2399590* field_50;
};
PKMN_OFFSET_ASSERT(Unk_2773fc8_Object, field_50, 0x50);
extern Unk_2773fc8_Object* Unk_2773fc8;

// Steps it: by the frames that went by if it plays, by none if it's put on hold.
inline void Unk_23a1008::Unk_Step(Unk_2399590_Arg* arg) {
    if (field_a8 == 0)
        return;
    f32 frames = 0.0f;
    if (field_a8 != 2 && field_a8 != 3)
        frames = static_cast<f32>(
            static_cast<f64>((*reinterpret_cast<Unk_67f860_Clock**>(arg))->vf0(1)->field_8) /
            static_cast<f64>(static_cast<s64>(Unk_1f07570[field_68] - 1)));
    if (field_a8 == 3)
        field_a8 = 1;
    if (Unk_6801e0(&field_1d0, frames + field_a0))
        field_a8 = 4;
    field_a0 = Unk_680570_getField98(reinterpret_cast<const Unk_680570*>(&field_1d0));
    if (field_a0 > static_cast<f32>(field_6c))
        field_a8 = 0;
}

// 0x710067ed70, and what the node runs: 0x710067f860, 0x710067f940,
// 0x710067f950, 0x710067f960
Unk_23a1008::Unk_23a1008() {
    Unk_239a418_Ref<Unk_2399928> node(Unk_NewNode().Create<Unk_2399928>(field_8, this, true));
    node.m_ptr->field_2a0 = [this](Unk_2399590_Arg* arg) { Unk_Step(arg); };
    node.m_ptr->field_148.Lock();
    Unk_5d2070(node.m_ptr, nullptr, Unk_2773fc8->field_50);
    Unk_2399590* linked = node.m_ptr;
    field_60 = std::move(node);
    linked->field_148.Unlock();
}

// 0x710067f550
Unk_23a1008::~Unk_23a1008() {}

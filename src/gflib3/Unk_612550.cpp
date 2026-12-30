// Scope: common
// The constructor of what a drawn model has for its joints: at first, as they are in the model's
// file. Placeholder names: rename once the classes are known.
#include "gflib3/Unk_239c970.h"

namespace {

// The joints of a model's file.
inline const Unk_239d4d8::List<Unk_630490_Item>& Unk_JointsOf(const Unk_23c1440& model) {
    return static_cast<const Unk_239d4d8*>(model.field_8.m_ptr)->field_1b0.field_20;
}

}  // namespace

// 0x7100612550; the joints' reserve is 0x7100612d50, and their growth 0x71006135c0
Unk_239c970::Unk_239c970(void* model) : field_a0(*static_cast<const Unk_23c1440*>(model)) {
    const Unk_23c1440& source = *static_cast<const Unk_23c1440*>(model);
    const Unk_239d4d8::List<Unk_630490_Item>& joints = Unk_JointsOf(source);
    field_1b8.reserve(joints.size());
    field_1e8.resize(joints.size());
    for (const Unk_630490_Item& joint : joints) {
        field_1b8.emplace_back(this, joint);
        field_1e8 |= joint.field_c8;
    }
    u32 count = 0;
    for (const Unk_630490_Item& joint : Unk_JointsOf(source))
        count += joint.field_104;
    if (count != 0) {
        field_1b0 = Unk_NewBuffer<Unk_2399d08_Matrix>(field_8, count);
        for (s32 i = 0; i < 2; ++i)
            Unk_Fill(field_1b0.Get(), i, count, Unk_ConstantAs<Unk_2399d08_Matrix>(Unk_1f07b90));
    }
}

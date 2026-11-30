// Scope: common
//
// A node on gflib3's abstract node Unk_2399708 (src/gflib3/Unk_2399708.h)
// that runs a third of a list of Unk_239bb58s a step (Unk_239c3d0, vtable
// 0x710239c3e0). Its destructor is implicit (its D2 is Unk_2399708's).
// vf_type is the key function: its vtable, its D0 and the destructor thunks
// are this TU's. Placeholder names: rename once the classes are known.
#include <vector>

#include "gflib3/Unk_2399708.h"
#include "gflib3/Unk_239bb58.h"
#include "gflib3/Unk_60cb50.h"

// What Unk_239bb58's +0x60 is to, as the node sees it: whether the object
// it runs is ready (+0x108).
struct Unk_239c3d0_State {
    u8 _0[0x108];
    bool field_108;
};
PKMN_OFFSET_ASSERT(Unk_239c3d0_State, field_108, 0x108);

// 0x71006009f0 (src/unsorted/leaf/Unk_5f8380.cpp): runs an Unk_239bb58 a
// step, with the step of the argument. Its placeholder name takes structs of
// its own.
struct Unk_6009f0;
struct Unk_6009f0_arg1;
void Unk_6009f0_call(Unk_6009f0* self, const Unk_6009f0_arg1* value);

// claims Unk_239c3d0
class Unk_239c3d0 : public Unk_2399708 {
public:
    static const Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_2399708::Unk_GetType());
        return &type;
    }

    const Unk_239a418_Type* vf_type() override;
    void vf8(Unk_2399590_Arg* arg) override;

    s32 field_2a0;  // which third of the list: 2 runs the rest
    std::vector<Unk_239a418_Ref<Unk_239a418_Handle>,
                Unk_239a418_StdAllocator<Unk_239a418_Ref<Unk_239a418_Handle>>>* field_2a8;
};
static_assert(sizeof(Unk_239c3d0) == 0x2b0, "Unk_239c3d0");
static_assert(__builtin_offsetof(Unk_239c3d0, field_2a0) == 0x2a0, "Unk_239c3d0::field_2a0");
static_assert(__builtin_offsetof(Unk_239c3d0, field_2a8) == 0x2a8, "Unk_239c3d0::field_2a8");

// 0x710060c7d0, thunks 0x710060c9b0 (+0x48) and 0x710060ca20 (+0x50); with
// the vtable, the D0 0x710060c770 and the destructor thunks 0x710060c8f0,
// 0x710060c950 (+0x48), 0x710060ca90 and 0x710060caf0 (+0x50).
const Unk_239a418_Type* Unk_239c3d0::vf_type() {
    return Unk_GetType();
}

// 0x710060c840: runs the objects of its third of the list that are ready.
void Unk_239c3d0::vf8(Unk_2399590_Arg* arg) {
    auto& refs = *field_2a8;
    u64 third = refs.size() / 3;
    auto first = refs.begin() + third * field_2a0;
    auto last = field_2a0 == 2 ? refs.end() : first + third;
    for (auto it = first; it != last; ++it) {
        Unk_239bb58* object = Unk_60cb50<Unk_239bb58>(*it);
        bool ready = object->vf11();
        reinterpret_cast<Unk_239c3d0_State*>(object->field_60.m_ptr)->field_108 = ready;
        if (ready)
            Unk_6009f0_call(reinterpret_cast<Unk_6009f0*>(object),
                            reinterpret_cast<const Unk_6009f0_arg1*>(arg));
    }
}

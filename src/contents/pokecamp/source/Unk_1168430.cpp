// Scope: common
// Gives a group's camp states to it, one after the other: each one is added to
// the group's list, and gets a handle to its place there. Only the first one
// gets the caller's flag. Placeholder names.
#include "contents/pokecamp/source/Unk_1139f10.h"

namespace nn {
namespace diag {
namespace detail {
[[noreturn]] void AbortImpl(const char*, const char*, const char*, int);
}
}  // namespace diag
}  // namespace nn

// The handle that 0x7101168e60 makes.
class Unk_241be60 : public Unk_239a418 {};

struct Unk_New {
    Unk_241be60* Unk_1168e60(void* allocator, void* owner, void* index);
};

void Unk_113a3d0(Unk_1139f10_Self* self,
                 const Unk_239a418_Ref<Unk_239a418>& target,
                 Unk_241c218_Pair id,
                 bool flag);

// A handle's reference, taken over as a reference to its base class.
inline Unk_239a418_Ref<Unk_239a418> Unk_1168430_ToBase(Unk_239a418_Ref<Unk_241be60>&& handle) {
    Unk_239a418_Ref<Unk_239a418> base;
    base.m_ptr = handle.Release();
    return base;
}

class Unk_1168430_Group : public Unk_239a418 {
public:
    void Add(Unk_1139f10_Self* state) { field_70[field_68++] = state; }

    u8 _60[0x8];
    u64 field_68;
    Unk_1139f10_Self* field_70[1];
};
PKMN_OFFSET_ASSERT(Unk_1168430_Group, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_1168430_Group, field_70, 0x70);

using Unk_1168430_GroupRef = Unk_239a418_Ref<Unk_1168430_Group>;

inline void Unk_1168430_AddAll(u64, Unk_1168430_GroupRef, Unk_241c218_Pair, bool) {}

template <class... Rest>
void Unk_1168430_AddAll(u64 a0,
                        Unk_1168430_GroupRef group,
                        Unk_241c218_Pair id,
                        bool flag,
                        Unk_1139f10_Self* state,
                        Rest... rest) {
    if (state != nullptr) {
        group.m_ptr->Add(state);
        Unk_New maker;
        Unk_1168430_Group* self = group.m_ptr;
        u64 index = -1;
        for (u64 i = 0; i < self->field_68; ++i) {
            if (self->field_70[i] == state) {
                index = i;
                break;
            }
        }
        if (index >= self->field_68)
            nn::diag::detail::AbortImpl("", "", "", 0);
        void* allocator = self->field_8;
        Unk_1168430_Group* owner = self;
        Unk_113a3d0(state,
                    Unk_1168430_ToBase(
                        Unk_239a418_Ref<Unk_241be60>(maker.Unk_1168e60(allocator, &owner, &index))),
                    id, flag);
    }
    Unk_1168430_AddAll(a0, group, id, false, rest...);
}

// 0x7101168430
template void Unk_1168430_AddAll(u64,
                                 Unk_1168430_GroupRef,
                                 Unk_241c218_Pair,
                                 bool,
                                 Unk_1139f10_Self*,
                                 Unk_1139f10_Self*,
                                 Unk_1139f10_Self*);

// 0x7101168740
template void Unk_1168430_AddAll(u64,
                                 Unk_1168430_GroupRef,
                                 Unk_241c218_Pair,
                                 bool,
                                 Unk_1139f10_Self*,
                                 Unk_1139f10_Self*);

// 0x71011688c0
template void Unk_1168430_AddAll(u64,
                                 Unk_1168430_GroupRef,
                                 Unk_241c218_Pair,
                                 bool,
                                 Unk_1139f10_Self*);

// Scope: common
// Unk_2402ab0 (vtable 0x7102402ac0), a class on Unk_23f4660 with four slots:
// how it's constructed, in its factory, and the owner's function that makes
// one. Its destructor is src/unsorted/lifted/Unk_fb6eb0.cpp's.
// Placeholder names: rename once the class is known.
#include <types.h>
#include <utility>

#include "gflib3/Unk_790260.h"
#include "gflib3/Unk_New.h"

struct Unk_2402ab0_Slot {
    Unk_2402ab0_Slot()
        : field_0(false),
          field_8(0),
          field_10(0),
          field_18(false),
          field_19(false),
          field_1c(0),
          field_20(false),
          field_21(false),
          field_24(0),
          field_28(0),
          field_2c(-1) {}

    bool field_0;
    u64 field_8;
    u64 field_10;
    bool field_18;
    bool field_19;
    s32 field_1c;
    bool field_20;
    bool field_21;
    s32 field_24;
    s32 field_28;
    s32 field_2c;
};
PKMN_SIZE_ASSERT(Unk_2402ab0_Slot, 0x30);

struct Unk_2402ab0_Slots {
    Unk_2402ab0_Slot field_0[4];
    bool field_c0 = false;
    alignas(8) s32 field_c8 = 0;
    s32 field_cc = -1;
    bool field_d0 = true;
};
PKMN_SIZE_ASSERT(Unk_2402ab0_Slots, 0xd8);

class alignas(16) Unk_2402ab0 : public Unk_23f4660 {
public:
    Unk_2402ab0(void* owner, const char* name, u64 a3)
        : Unk_23f4660(owner, name, a3),
          field_5d0(),
          field_6a8(0),
          field_6b0(1),
          field_6b4(true),
          field_6b5(false),
          field_6b6(false),
          field_6b8(0),
          field_6bc(-1),
          field_6c0{},
          field_6e0(true),
          field_6e1(true),
          field_6e2(true) {}
    ~Unk_2402ab0() override;

    Unk_2402ab0_Slots field_5d0;
    u64 field_6a8;
    u32 field_6b0;
    bool field_6b4;
    bool field_6b5;
    bool field_6b6;
    u32 field_6b8;
    s32 field_6bc;
    u64 field_6c0[4];
    bool field_6e0;
    bool field_6e1;
    bool field_6e2;
};
PKMN_SIZE_ASSERT(Unk_2402ab0, 0x6f0);
PKMN_OFFSET_ASSERT(Unk_2402ab0, field_5d0, 0x5d0);
PKMN_OFFSET_ASSERT(Unk_2402ab0, field_6a8, 0x6a8);
PKMN_OFFSET_ASSERT(Unk_2402ab0, field_6b8, 0x6b8);
PKMN_OFFSET_ASSERT(Unk_2402ab0, field_6c0, 0x6c0);
PKMN_OFFSET_ASSERT(Unk_2402ab0, field_6e0, 0x6e0);

// A new T, held. Inline: the Unk_New that the factory is called on is this helper's.
template <class T, class... Args>
inline Unk_239a418_Ref<T> Unk_790260_Make(Unk_239a418_Allocator* allocator, Args&&... args) {
    return Unk_239a418_Ref<T>(Unk_New().Create<T>(allocator, std::forward<Args>(args)...));
}

// 0x7100fa17b0
template Unk_2402ab0* Unk_New::Create<Unk_2402ab0>(Unk_239a418_Allocator*,
                                                   Unk_790260_Owner*&&,
                                                   const char*&,
                                                   u64&&);

// 0x7100fa1630
template <>
Unk_239a418_Ref<Unk_2402ab0> Unk_790260_Owner::Create<Unk_2402ab0>(Unk_Ref parent,
                                                                   const char* name) {
    if (!parent.m_ptr)
        nn::diag::detail::AbortImpl("", "", "", 0);
    Unk_239a418_Ref<Unk_2402ab0> result =
        Unk_790260_Make<Unk_2402ab0>(field_8, this, name, u64(field_a8));
    result.m_ptr->Unk_e7fe20(parent);
    field_78.push_back(Unk_239a418_Ref2<Unk_790490>(
        static_cast<Unk_790490*>(static_cast<Unk_239a418*>(result.m_ptr))));
    field_c0 = false;
    return result;
}

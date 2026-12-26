// Scope: common
// Making an Unk_2419350 (src/unsorted/lifted/Unk_111a030.cpp) for an object and its owner, and
// adding it to the object's (src/contents/pokecamp/source/Unk_11c0550.cpp). Placeholder names:
// rename once the classes are known.
#include <types.h>

#include "contents/common/cast.h"
#include "gflib3/Unk_239a418.h"
#include "gflib3/Unk_239a4c0.h"

class Unk_2419350;

// Declared only: its type getter isn't inlined here (src/unsorted/Unk_23f43c8.h).
class Unk_23f4318 : public Unk_239a418 {
public:
    static const Unk_239a418_Type* Unk_GetType();
};

class Unk_241ff00 : public Unk_239a418 {
public:
    void Unk_11c0a70(const Unk_239a4c0_Ref<Unk_2419350>& object);
};

// Unk_New's Create<Unk_2419350>, 0x71011224f0 (src/gflib3/Unk_New.h).
Unk_2419350* Unk_11224f0(void* self, void* allocator, void* object, void* owner);

struct Unk_111d2a0_New {
    Unk_239a418* Create(void* allocator, void*& object, Unk_23f4318*& owner) {
        return reinterpret_cast<Unk_239a418*>(Unk_11224f0(this, allocator, &object, &owner));
    }
};
inline Unk_239a418_Ref2<Unk_239a418> Unk_111d2a0_Made(void* allocator,
                                                      void*& object,
                                                      Unk_23f4318*&& owner) {
    return Unk_239a418_Ref2<Unk_239a418>(Unk_111d2a0_New().Create(allocator, object, owner));
}

// What +0x2c8 is: its third function gives a reference to the owner's handle.
struct Unk_111d2a0_Source {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_239a418_Ref<Unk_239a418_Handle> vf2();
};

struct Unk_111d2a0_Self {
    u8 _0[0x2c8];
    Unk_111d2a0_Source* field_2c8;
};
PKMN_OFFSET_ASSERT(Unk_111d2a0_Self, field_2c8, 0x2c8);

namespace nn {
namespace diag {
namespace detail {
[[noreturn]] void AbortImpl(const char*, const char*, const char*, int) noexcept;
}
}  // namespace diag
}  // namespace nn

// The owner, which there must be.
inline Unk_23f4318* Unk_111d2a0_OwnerOf(Unk_111d2a0_Self* self) {
    Unk_239a418_Ref<Unk_239a418_Handle> handle(
        static_cast<Unk_239a418_Ref<Unk_239a418_Handle>&&>(self->field_2c8->vf2()));
    if (handle.m_ptr == nullptr)
        nn::diag::detail::AbortImpl("", "", "", 0);
    Unk_23f4318* owner =
        Unk_DynamicCast<Unk_23f4318>(reinterpret_cast<Unk_239a498*>(handle.m_ptr->field_60));
    return owner;
}

inline Unk_23f4318* Unk_111d2a0_Checked(Unk_23f4318* owner) {
    if (owner == nullptr)
        nn::diag::detail::AbortImpl("", "", "", 0);
    return owner;
}

// NON_MATCHING: the stack slots: the original keeps the maker's apart from the added reference's.
// 0x710111d2a0
Unk_2419350* Unk_111d2a0(void* a0, void* allocator) {
    void* object = a0;
    Unk_239a418_Ref2<Unk_239a418> made = Unk_111d2a0_Made(
        allocator, object,
        Unk_111d2a0_Checked(Unk_111d2a0_OwnerOf(static_cast<Unk_111d2a0_Self*>(a0))));
    {
        Unk_239a418_Ref2<Unk_239a418> added(made);
        static_cast<Unk_241ff00*>(a0)->Unk_11c0a70(
            reinterpret_cast<const Unk_239a4c0_Ref<Unk_2419350>&>(added));
    }
    return reinterpret_cast<Unk_2419350*>(made.m_ptr);
}

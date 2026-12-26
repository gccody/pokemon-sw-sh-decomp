// Scope: common
// A demo command's callable: puts what its name gives on the parts of its model.
// Placeholder names: rename once the classes are known.
#include <vector>

#include <types.h>

#include "unsorted/Unk_c02350.h"
#include "unsorted/Unk_d0c0.h"

struct Unk_27771c8;
template <class T>
struct Unk_59bee0_Tag {};
template <class T>
T* Unk_59bee0(Unk_27771c8* owner, const Unk_59bee0_Tag<T>& tag);

// What 0x71006829a0 makes from an object.
struct Unk_6829a0_Return {
    Unk_6829a0_Return(const Unk_6829a0_Return&);
    u8 _0[0x1f0];
};
Unk_6829a0_Return Unk_6829a0(u64 object);
void Unk_682dd0(void* value);
void Unk_61bfe0(void* part, void* name, void* value, u32 index);

struct Unk_bce620_Part {
    u8 _0[0x38];
    u8 field_38;
    u8 _39[0x48 - 0x39];
};
PKMN_SIZE_ASSERT(Unk_bce620_Part, 0x48);
struct Unk_239ca40 {
    u8 _0[0x368];
    std::vector<Unk_bce620_Part> field_368;
};
PKMN_OFFSET_ASSERT(Unk_239ca40, field_368, 0x368);
template <>
Unk_239ca40* Unk_59bee0<Unk_239ca40>(Unk_27771c8* owner, const Unk_59bee0_Tag<Unk_239ca40>& tag);

// What the handle locks to, with the objects it numbers.
struct Unk_bce620_Owner {
    u8 _0[0x6d8];
    Unk_239a418_Ref<Unk_239a418> field_6d8[1];
};
PKMN_OFFSET_ASSERT(Unk_bce620_Owner, field_6d8, 0x6d8);

struct Unk_bce620_Self : Unk_23d4470 {
    u8 _348[0x368 - 0x348];
    Unk_d0c0_String field_368;
    s32 field_370;
};
PKMN_OFFSET_ASSERT(Unk_bce620_Self, field_368, 0x368);
PKMN_OFFSET_ASSERT(Unk_bce620_Self, field_370, 0x370);

template <class T, class U>
inline T* Unk_FindIn(const Unk_239a418_Ref<U>& object) {
    return Unk_59bee0(reinterpret_cast<Unk_27771c8*>(object.m_ptr), Unk_59bee0_Tag<T>());
}
inline const Unk_239a418_Ref<Unk_239a418>& Unk_bce620_Numbered(const Unk_23d9690* owner,
                                                               s32 number) {
    return reinterpret_cast<const Unk_bce620_Owner*>(owner)->field_6d8[number];
}

// 0x7100bce620
void Unk_bce620(void* a0) {
    Unk_bce620_Self* self = *static_cast<Unk_bce620_Self**>(a0);
    if (self->field_368.m_ptr == nullptr || *self->field_368.m_ptr->field_60 == '\0' ||
        self->field_370 < 0)
        return;
    Unk_239ca40* model = Unk_FindIn<Unk_239ca40>(Unk_23d4470_ObjectA0(self));
    if (model == nullptr)
        return;
    Unk_239a418_Ref<Unk_239a418> object(
        Unk_bce620_Numbered(Unk_23d4470_Owner(self).m_ptr, self->field_370));
    if (object.m_ptr == nullptr)
        return;
    Unk_5cfaf0_Name name = self->field_368.Unk_5cfaf0();
    Unk_6829a0_Return value = Unk_6829a0(reinterpret_cast<u64>(object.m_ptr));
    for (Unk_bce620_Part& part : model->field_368) {
        if (part.field_38 & 1)
            Unk_61bfe0(&part, &name, &value, 0);
    }
    Unk_682dd0(&value);
}

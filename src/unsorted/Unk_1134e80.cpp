// Scope: common
// Three numbers of an object of the camp packed into a word at +0x368: Unk_768ef0_call's of the
// value at +0x710, that value's place in a list of the owner's Unk_27e9f48, and a count of that
// component. Placeholder names: rename once the class is known.
#include <types.h>

#include "gflib3/Unk_239a418.h"

struct Unk_1108730;
u64 Unk_1108730_getField58(const Unk_1108730* self);
struct Unk_768ef0;
u32 Unk_768ef0_call(const Unk_768ef0* self);
bool Unk_115f6b0(Unk_239a418* self);
class Unk_27771c8;
class Unk_27e9f48;
template <class T>
struct Unk_59bee0_Tag;
template <class T>
T* Unk_59bee0(Unk_27771c8*, const Unk_59bee0_Tag<T>&);
class Unk_27771c8 : public Unk_239a418 {};
Unk_239a418_Ref<Unk_27771c8> Unk_115f700(Unk_239a418* self);
struct Unk_115a6e0;
u8 Unk_115a6f0(const Unk_115a6e0* self);
struct Unk_115ba10;
u8* Unk_115ba10_getField338Ptr(Unk_115ba10* self);
u32 Unk_784760(void* self, u64 value);

template <class T>
struct Unk_59bee0_Tag {};

struct Unk_1134e80_Self {
    u8 _0[0x368];
    u32 field_368;
    u8 _36c[0x4f0 - 0x36c];
    Unk_239a418* field_4f0;
    u8 _4f8[0x710 - 0x4f8];
    const Unk_1108730* field_710;
};
PKMN_OFFSET_ASSERT(Unk_1134e80_Self, field_368, 0x368);
PKMN_OFFSET_ASSERT(Unk_1134e80_Self, field_4f0, 0x4f0);
PKMN_OFFSET_ASSERT(Unk_1134e80_Self, field_710, 0x710);

inline Unk_239a418_Ref<Unk_27771c8> Unk_1134e80_Owner(const Unk_1134e80_Self* self) {
    if (self->field_4f0 != nullptr && Unk_115f6b0(self->field_4f0))
        return Unk_115f700(self->field_4f0);
    return Unk_239a418_Ref<Unk_27771c8>();
}

// 0x7101134e80
void Unk_1134e80(void* a0) {
    Unk_1134e80_Self* self = static_cast<Unk_1134e80_Self*>(a0);
    if (self->field_710 == nullptr)
        return;
    const u16 number = Unk_768ef0_call(
        reinterpret_cast<const Unk_768ef0*>(Unk_1108730_getField58(self->field_710)));
    u32 count = 4;
    u8 place = 6;
    {
        const Unk_59bee0_Tag<Unk_27e9f48> tag{};
        Unk_239a418_Ref<Unk_27771c8> owner = Unk_1134e80_Owner(self);
        if (owner.m_ptr != nullptr) {
            Unk_27e9f48* found = Unk_59bee0<Unk_27e9f48>(owner.m_ptr, tag);
            count = Unk_115a6f0(reinterpret_cast<const Unk_115a6e0*>(found)) + 1;
            Unk_239a418_Ref<Unk_239a418> list =
                *reinterpret_cast<const Unk_239a418_Ref<Unk_239a418>*>(
                    Unk_115ba10_getField338Ptr(reinterpret_cast<Unk_115ba10*>(found)));
            place = Unk_784760(list.m_ptr, Unk_1108730_getField58(self->field_710)) + 1;
        }
    }
    self->field_368 = count << 24 | place << 16 | number;
}

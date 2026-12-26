// Scope: common
//
// Adds one of the camp's Pokemon to a list of nine, if it isn't in it (0x71011bb180). Placeholder
// names: rename once the classes are known.
#include <algorithm>
#include <utility>

#include <types.h>

#include "gflib3/Unk_239a418.h"

bool Unk_bf0730(u64 object);
bool Unk_11611a0(u64 pokemon);
class Unk_1134fa0;
void** Unk_1134fa0_getField710Ptr(Unk_1134fa0* self);
u32 Unk_1108a50(void* self);

// The object of a handle, if it's still there and of the type 0x71027d8f98.
inline Unk_239a418* Unk_ObjectOf(const Unk_239a418_Ref<Unk_239a418_Handle>& handle) {
    if (handle.m_ptr == nullptr)
        return nullptr;
    Unk_239a498* object = reinterpret_cast<Unk_239a498*>(handle.m_ptr->field_60);
    if (object == nullptr)
        return nullptr;
    return Unk_bf0730(reinterpret_cast<u64>(object)) ? static_cast<Unk_239a418*>(object) : nullptr;
}

// A weak reference.
struct Unk_11bb180_Weak {
    explicit Unk_11bb180_Weak(Unk_239a418_Ref<Unk_239a418_Handle>&& handle)
        : m_handle(std::move(handle)) {}

    Unk_239a418_Ref<Unk_239a418_Handle> m_handle;
};
struct Unk_11bb180_Entry {
    Unk_11bb180_Entry(Unk_11bb180_Weak&& handle, u32 value)
        : field_0(std::move(handle)), field_8(value) {}

    Unk_11bb180_Weak field_0;
    u32 field_8;
    bool field_c = false;
    u32 field_10 = 0;
    u8 field_14 = 0xff;
};
PKMN_SIZE_ASSERT(Unk_11bb180_Entry, 0x18);
struct Unk_11bb180_Captures {
    Unk_11bb180_Entry** field_0;  // the end of the list
    Unk_11bb180_Entry (*field_8)[9];
};

// 0x71011bb180
void Unk_11bb180(void* a0, void* a1) {
    const Unk_11bb180_Captures* self = static_cast<const Unk_11bb180_Captures*>(a0);
    Unk_239a418* pokemon = *static_cast<Unk_239a418**>(a1);
    if (!Unk_11611a0(reinterpret_cast<u64>(pokemon)))
        return;
    if (*self->field_0 == std::end(*self->field_8))
        return;
    Unk_11bb180_Entry* found = std::find_if(
        std::begin(*self->field_8), *self->field_0, [pokemon](const Unk_11bb180_Entry& entry) {
            return Unk_ObjectOf(entry.field_0.m_handle) == pokemon;
        });
    if (found != *self->field_0)
        return;
    **self->field_0 = Unk_11bb180_Entry(
        Unk_11bb180_Weak(pokemon->vf2()),
        Unk_1108a50(*Unk_1134fa0_getField710Ptr(reinterpret_cast<Unk_1134fa0*>(pokemon))));
    ++*self->field_0;
}

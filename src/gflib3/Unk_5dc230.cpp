// Scope: common
// What follows an object's joint and hangs another object from it (Unk_2399e38): what it's told to
// follow. Placeholder names: rename once the classes are known.
#include "gflib3/Unk_2399e38.h"

class Unk_27771d8 {
public:
    static const Unk_239a418_Type* Unk_GetType();
};
class Unk_27771c8 {
public:
    static const Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_27771d8::Unk_GetType());
        return &type;
    }
};

// 0x71005dbd20
void Unk_5dbd20(void* self, void* first, void* second);

namespace {
inline bool Unk_IsKind(const Unk_239a418_Type* type, const Unk_239a418_Type* kind) {
    for (; type != nullptr; type = type->field_0)
        if (type == kind)
            return true;
    return false;
}

// The scene that an object is in.
inline Unk_27771c8* Unk_GetScene(const Unk_2399d08* object) {
    const Unk_239a418_Handle* handle =
        reinterpret_cast<const Unk_239a418_Handle*>(object->field_68.m_ptr);
    if (handle == nullptr)
        return nullptr;
    Unk_239a498* interface = reinterpret_cast<Unk_239a498*>(handle->field_60);
    if (interface == nullptr)
        return nullptr;
    if (!Unk_IsKind(interface->vf_type(), Unk_27771c8::Unk_GetType()))
        return nullptr;
    return reinterpret_cast<Unk_27771c8*>(reinterpret_cast<u8*>(interface) - 0x50);
}
}  // namespace

// 0x71005dc230
void Unk_5dc230(void* a0, void* a1, u64 name, void* a3) {
    Unk_2399e38* self = static_cast<Unk_2399e38*>(a0);
    Unk_2399d08* first = static_cast<Unk_2399d08*>(a1);
    Unk_2399d08* second = static_cast<Unk_2399d08*>(a3);
    self->field_108 = first->vf2();
    self->field_110 = second->vf2();
    self->field_118 = first->vf16(name);
    self->field_f8.Reset();
    self->field_100.Reset();
    if (Unk_GetScene(first) != Unk_GetScene(second))
        Unk_5dbd20(self, Unk_GetScene(first), Unk_GetScene(second));
}

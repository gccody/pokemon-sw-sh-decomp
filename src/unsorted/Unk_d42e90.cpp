// Scope: common
#include <types.h>

#include "contents/common/cast.h"

class Unk_23dc888 : public Unk_239a418 {
public:
    static const Unk_239a418_Type* Unk_GetType();

    void Unk_SetField1a0(bool value) { field_1a0 = value; }

    u8 _60[0x140];
    bool field_1a0;
};
PKMN_OFFSET_ASSERT(Unk_23dc888, field_1a0, 0x1a0);

struct Unk_d42e90_Self {
    u8 _0[0x239];
    bool field_239;
    u8 _23a[0x44e];
    Unk_239a418_Handle* field_688;
    Unk_239a418_Handle* field_690;
};
PKMN_OFFSET_ASSERT(Unk_d42e90_Self, field_239, 0x239);
PKMN_OFFSET_ASSERT(Unk_d42e90_Self, field_688, 0x688);
PKMN_OFFSET_ASSERT(Unk_d42e90_Self, field_690, 0x690);

extern template bool Unk_61a530<Unk_23dc888>(Unk_239a498* object);

void Unk_c636b0(void* self, void* a1, void* a2);
void Unk_c61f70(void* self, void* a1, void* a2);

inline bool Unk_IsHeld(Unk_239a418_Handle* handle) {
    return handle != nullptr && handle->field_54.load(std::memory_order_acquire) != 0;
}

inline Unk_23dc888* Unk_ObjectOf(Unk_239a418_Handle* handle) {
    return handle != nullptr
               ? Unk_DynamicCast<Unk_23dc888>(reinterpret_cast<Unk_239a498*>(handle->field_60))
               : nullptr;
}

// 0x7100d42e90
void Unk_d42e90(void* a0, void* a1, void* a2) {
    Unk_d42e90_Self* self = static_cast<Unk_d42e90_Self*>(a0);
    Unk_c636b0(self, a1, a2);
    if (Unk_IsHeld(self->field_688)) {
        Unk_ObjectOf(self->field_688)->Unk_SetField1a0(!self->field_239);
        Unk_c61f70(Unk_ObjectOf(self->field_688), a1, a2);
    }
    if (Unk_IsHeld(self->field_690)) {
        Unk_ObjectOf(self->field_690)->Unk_SetField1a0(!self->field_239);
        Unk_c61f70(Unk_ObjectOf(self->field_690), a1, a2);
    }
}

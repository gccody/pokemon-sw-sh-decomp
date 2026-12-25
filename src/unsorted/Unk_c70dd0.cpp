// Scope: common
#include <arm_neon.h>

#include <types.h>

#include "gflib3/Unk_239a418.h"

class Unk_23c1b18 : public Unk_239a418 {};
class Unk_2399bf0 : public Unk_23c1b18 {
public:
    u8 _60[0x20];
    Unk_239a418_Ref<Unk_239a418_Handle> field_80;
};
PKMN_OFFSET_ASSERT(Unk_2399bf0, field_80, 0x80);

class Unk_c70dd0_Self : public Unk_239a418 {
public:
    u8 _60[0x348 - 0x60];
    u64 field_348;
    Unk_2399bf0* field_350;
};
PKMN_OFFSET_ASSERT(Unk_c70dd0_Self, field_348, 0x348);

class Unk_23dc940;
struct Unk_c6e790_Maker {
    Unk_2399bf0* Unk_Make(Unk_239a418* owner, const u64& a1, const u32& a2);

    void* field_0;
};
Unk_2399bf0* Unk_c6e790(void* maker, void* allocator, void* a2, void* a3);
void Unk_5d99d0(Unk_239a418* self, const Unk_239a418_Ref<Unk_23c1b18>& object);
void Unk_c71010(void* self, const float32x4_t& a1, const float32x4_t& a2, const float32x4_t& a3);
void Unk_11161b0(void* self, u32 value);

template <class T>
inline Unk_239a418_Ref<Unk_23c1b18> Unk_BaseOf(Unk_239a418_Ref<T>&& other) {
    Unk_239a418_Ref<Unk_23c1b18> result;
    result.m_ptr = other.Release();
    return result;
}

inline Unk_2399bf0* Unk_c6e790_Maker::Unk_Make(Unk_239a418* owner, const u64& a1, const u32& a2) {
    return Unk_c6e790(this, owner->field_8, const_cast<u64*>(&a1), const_cast<u32*>(&a2));
}
inline Unk_2399bf0* Unk_Add(Unk_239a418* owner, Unk_2399bf0* object) {
    Unk_5d99d0(owner, Unk_BaseOf(Unk_239a418_Ref<Unk_2399bf0>(object)));
    return object;
}
inline Unk_2399bf0* Unk_Create(Unk_239a418* owner, const u64& a1) {
    Unk_c6e790_Maker maker;
    Unk_2399bf0* object;
    Unk_5d99d0(owner,
               Unk_BaseOf(Unk_239a418_Ref<Unk_2399bf0>(object = maker.Unk_Make(owner, a1, -1))));
    return object;
}

inline bool Unk_IsHeld(const Unk_239a418_Ref<Unk_239a418_Handle>& handle) {
    Unk_239a418_Ref<Unk_239a418_Handle> held = handle;
    return held.m_ptr != nullptr && held.m_ptr->field_54.load(std::memory_order_acquire) != 0;
}

// 0x7100c70dd0
bool Unk_c70dd0(Unk_23dc940* a0,
                const float32x4_t& a1,
                const float32x4_t& a2,
                const float32x4_t& a3,
                u32 a4) {
    Unk_c70dd0_Self* self = reinterpret_cast<Unk_c70dd0_Self*>(a0);
    if (self->field_350 == nullptr)
        self->field_350 = Unk_Create(self, self->field_348);
    Unk_c71010(self->field_350, a1, a2, a3);
    Unk_11161b0(self->field_350, a4);
    return Unk_IsHeld(self->field_350->field_80);
}

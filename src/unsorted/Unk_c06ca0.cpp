// Scope: common
#include <types.h>

#include <unordered_map>

#include "gflib3/Unk_239a418.h"
#include "unsorted/Unk_2771620.h"

struct Unk_bc6eb0 : Unk_239a418 {};
struct Unk_b46a10;
struct Unk_619060_0;
struct Unk_68da60;
class Unk_23a19c8;
class Unk_27771c8;
template <class T>
struct Unk_59bee0_Tag {};

template <class T>
Unk_239a418_Ref<T> Unk_Lock(Unk_239a418_Handle* handle);
template <class T>
T* Unk_59bee0(Unk_27771c8* owner, const Unk_59bee0_Tag<T>& tag);

using Unk_bc6eb0_Map =
    std::unordered_map<s32,
                       Unk_239a418_Ref<Unk_bc6eb0>,
                       std::hash<s32>,
                       std::equal_to<s32>,
                       Unk_2771620_Allocator<std::pair<const s32, Unk_239a418_Ref<Unk_bc6eb0>>>>;

class Unk_23d9690 : public Unk_239a418 {
public:
    u8 _60[0x40];
    Unk_bc6eb0_Map field_a0;
};
PKMN_OFFSET_ASSERT(Unk_23d9690, field_a0, 0xa0);

struct Unk_c06ca0_Self {
    u8 _0[0x60];
    s32 field_60;
    u8 _64[0x2c];
    Unk_239a418_Handle* field_90;
    u8 _98[0x2b0];
    bool field_348;
};
PKMN_OFFSET_ASSERT(Unk_c06ca0_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_c06ca0_Self, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_c06ca0_Self, field_348, 0x348);

Unk_239a418_Ref<Unk_239a418> Unk_be7240(void*);
Unk_239a418_Ref<Unk_239a418> Unk_be7940(void*);
void Unk_b46a10_call(const Unk_b46a10*, bool);
void Unk_619060(Unk_619060_0* target, bool enable, const u64& mask);
void Unk_68da60_call(const Unk_68da60*, bool);

inline Unk_239a418_Ref<Unk_bc6eb0> Unk_EntryOf(Unk_c06ca0_Self* self) {
    Unk_239a418_Ref<Unk_23d9690> system = self->field_90 != nullptr
                                              ? Unk_Lock<Unk_23d9690>(self->field_90)
                                              : Unk_239a418_Ref<Unk_23d9690>();
    return system.m_ptr->field_a0[self->field_60];
}

template <class T>
inline T* Unk_PartOf(Unk_239a418_Ref<Unk_bc6eb0> entry) {
    return Unk_59bee0<T>(reinterpret_cast<Unk_27771c8*>(entry.m_ptr), Unk_59bee0_Tag<T>());
}

inline void Unk_Enable(Unk_239a418* object, bool enable) {
    Unk_619060(reinterpret_cast<Unk_619060_0*>(object), enable, 0);
}

// 0x7100c06ca0
void Unk_c06ca0(void* a0) {
    Unk_c06ca0_Self* self = *static_cast<Unk_c06ca0_Self**>(a0);
    if (Unk_be7240(self).m_ptr != nullptr) {
        Unk_b46a10_call(reinterpret_cast<const Unk_b46a10*>(Unk_be7240(self).m_ptr),
                        self->field_348);
    } else if (Unk_be7940(self).m_ptr != nullptr) {
        Unk_Enable(Unk_be7940(self).m_ptr, self->field_348);
    }
    if (Unk_23a19c8* part = Unk_PartOf<Unk_23a19c8>(Unk_EntryOf(self)))
        Unk_68da60_call(reinterpret_cast<const Unk_68da60*>(part), self->field_348);
}

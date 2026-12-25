// Scope: common
// Switches two lists of an object's parts on or off, each while its owner is alive.
#include <types.h>

#include <vector>

#include "contents/pokecamp/source/Unk_1172690.h"
#include "gflib3/Unk_239a418.h"
#include "gflib3/Unk_Lock.h"

struct Unk_619060_0;
struct Unk_68da60;
void Unk_619060(Unk_619060_0* part, bool enable, const u64& mask);
void Unk_68da60_call(const Unk_68da60* part, bool enable);

// A part and the weak reference to its owner.
template <typename T>
struct Unk_11b64f0_Entry {
    Unk_239a418_Handle* field_0;
    T* field_8;
};

struct Unk_11b64f0_Self {
    u8 _0[0xb0];
    bool field_b0;
    Unk_11b64f0_Entry<Unk_619060_0>* field_b8;
    Unk_11b64f0_Entry<Unk_619060_0>* field_c0;
    u8 _c8[0x20];
    Unk_11b64f0_Entry<const Unk_68da60>* field_e8;
    Unk_11b64f0_Entry<const Unk_68da60>* field_f0;
};
PKMN_OFFSET_ASSERT(Unk_11b64f0_Self, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_11b64f0_Self, field_b8, 0xb8);
PKMN_OFFSET_ASSERT(Unk_11b64f0_Self, field_c0, 0xc0);
PKMN_OFFSET_ASSERT(Unk_11b64f0_Self, field_e8, 0xe8);
PKMN_OFFSET_ASSERT(Unk_11b64f0_Self, field_f0, 0xf0);

// 0x71011b64f0
void Unk_11b64f0(void* a0, bool enable) {
    Unk_11b64f0_Self* self = static_cast<Unk_11b64f0_Self*>(a0);
    self->field_b0 = enable;
    for (auto *it = self->field_b8, *end = self->field_c0; it != end; ++it) {
        if (it->field_0 == nullptr)
            continue;
        Unk_239a418_Ref<Unk_239a418_Handle> handle(it->field_0);
        Unk_619060_0* part = it->field_8;
        Unk_239a418_Ref<Unk_27771c8> owner = Unk_Lock<Unk_27771c8>(handle.m_ptr);
        if (owner.m_ptr != nullptr)
            Unk_619060(part, self->field_b0, 0);
    }
    for (auto *it = self->field_e8, *end = self->field_f0; it != end; ++it) {
        if (it->field_0 == nullptr)
            continue;
        Unk_239a418_Ref<Unk_239a418_Handle> handle(it->field_0);
        const Unk_68da60* part = it->field_8;
        Unk_239a418_Ref<Unk_27771c8> owner = Unk_Lock<Unk_27771c8>(handle.m_ptr);
        if (owner.m_ptr != nullptr)
            Unk_68da60_call(part, self->field_b0);
    }
}

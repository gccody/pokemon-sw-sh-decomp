// Scope: common
//
// The list of the players in the places of a link battle's session. Placeholder names: rename
// once the classes are known.
#include <utility>

#include <types.h>

#include "gflib3/Unk_239a418.h"
#include "unsorted/Unk_abc6a0.h"
#include "unsorted/unk_fd7eb0/Unk_fd7eb0.h"

class Unk_240adf8;
class Unk_24067f8;
struct Unk_fd7fa0;
struct Unk_fd8130;

struct Unk_fdb4e0_State {
    u8 _0[0x80];
    Unk_239a418_Handle* field_80;
    Unk_239a418_Ref<Unk_239a418_Handle> field_88;
    u8 _90[0x8];
    Unk_fd7eb0* field_98;
    Unk_239a418* field_a0;
    Unk_1311c60* field_a8;
};
PKMN_OFFSET_ASSERT(Unk_fdb4e0_State, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_fdb4e0_State, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_fdb4e0_State, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_fdb4e0_State, field_a8, 0xa8);

struct Unk_10008e0_Result {
    Unk_10008e0_Result() : field_0(false) {}
    explicit Unk_10008e0_Result(u64 item) : field_0(true), field_8(item) {}

    u8 field_0;
    u64 field_8;
};
PKMN_SIZE_ASSERT(Unk_10008e0_Result, 0x10);

template <class T>
T* Unk_60cb50(const Unk_239a418_Ref<Unk_239a418_Handle>& handle);
void* Unk_fd7fa0_get(const Unk_fd7fa0* self);
bool Unk_fd8130_check(const Unk_fd8130* self);
bool Unk_fdc260(void* type);
Unk_10008e0_Result Unk_10008e0(void* session, u8 place);
Unk_fd7eb0_Optional<Unk_239a418_Ref2<Unk_239a418>> Unk_10457f0(void* players, u64 peer);
Unk_abc6a0_EntryRef Unk_1052ca0(void* players, u64 peer);

// The session that the handle is to, if it is to one.
inline Unk_24067f8* Unk_fdb4e0_Session(Unk_239a418_Handle* handle) {
    if (handle != nullptr && handle->field_60 != nullptr) {
        Unk_239a498* object = reinterpret_cast<Unk_239a498*>(handle->field_60);
        return Unk_fdc260(const_cast<Unk_239a418_Type*>(object->vf_type()))
                   ? reinterpret_cast<Unk_24067f8*>(reinterpret_cast<u8*>(object) - 0x50)
                   : nullptr;
    }
    return nullptr;
}

// 0x7100fdb4e0
Unk_abc6a0_Result Unk_fdb4e0(void* a0) {
    Unk_fdb4e0_State* self = static_cast<Unk_fdb4e0_State*>(a0);
    Unk_24067f8* session = Unk_fdb4e0_Session(self->field_80);
    Unk_240adf8* icons = Unk_60cb50<Unk_240adf8>(self->field_88);
    void* players = Unk_27f0358;
    if (session == nullptr || icons == nullptr || players == nullptr)
        return {};
    Unk_239a418_Allocator* heap = static_cast<Unk_239a418_Allocator*>(
        Unk_fd7fa0_get(reinterpret_cast<const Unk_fd7fa0*>(self->field_98)));
    Unk_abc6a0_Lines lines{Unk_2771620_Allocator<Unk_abe950>(heap)};
    const u32 count = Unk_fd8130_check(reinterpret_cast<const Unk_fd8130*>(self->field_98)) ? 4 : 2;
    for (u32 i = 0; i < count; i++) {
        const Unk_10008e0_Result peer = Unk_10008e0(session, i);
        if (!peer.field_0)
            return {};
        const Unk_fd7eb0_Optional<Unk_239a418_Ref2<Unk_239a418>> icon =
            Unk_10457f0(icons, peer.field_8);
        if (!icon.m_engaged)
            return {};
        const Unk_abc6a0_EntryRef entry = Unk_1052ca0(players, peer.field_8);
        if (entry.field_0 == nullptr)
            return {};
        const Unk_239a418_Ref<Unk_2432540> player = entry.field_0->field_8;
        if (player.Get() == nullptr)
            return {};
        Unk_239a418_Ref<Unk_23a0e68> name(Unk_New().Create<Unk_23a0e68>(heap, 4u));
        reinterpret_cast<const Unk_b6f8c0*>(
            Unk_136b780_getField60Ptr(reinterpret_cast<Unk_136b780*>(player.Get())))
            ->Unk_b6fa70(name.Get());
        Unk_239a418_Ref<Unk_23a0e68> text(Unk_New().Create<Unk_23a0e68>(heap, 0x2du));
        Unk_13149a0(self->field_a8, 0, player.Get());
        Unk_1311c60_call(self->field_a8, text.Get(), *self->field_a0);
        Unk_abe950 line;
        line.field_0 = icon.m_value;
        line.field_8 = reinterpret_cast<const Unk_239a418_Ref2<Unk_23a0e68>&>(text);
        line.field_10 = reinterpret_cast<const Unk_239a418_Ref2<Unk_23a0e68>&>(name);
        lines.push_back(line);
    }
    return std::move(lines);
}

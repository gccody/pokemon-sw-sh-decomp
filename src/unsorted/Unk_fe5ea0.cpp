// Scope: common
// A battle over a session: its setup from both players' data. Placeholder
// names: rename once the classes are known.
#include <types.h>

#include "gflib3/Unk_239a4c0.h"
#include "unsorted/Unk_112dd40.h"
#include "unsorted/Unk_24ba6f8_Queue.h"
#include "unsorted/net_request/Unk_10786c0.h"

struct Unk_27d1048_Object;
extern Unk_27d1048_Object* Unk_27d1048;
extern void* Unk_27f0358;
class Unk_24ba5a8_Field90 : public Unk_239a418 {};
struct Unk_24ba5a8_Data {
    u8 _0[0x90];
    Unk_239a418_Ref<Unk_24ba5a8_Field90> field_90;
};
extern Unk_24ba5a8_Data* Unk_24ba5a8;

class Unk_2432540 : public Unk_239a418 {
public:
    void Unk_136b4f0(const Unk_2432540& other);
};

struct Unk_fe5ea0_Entry {
    Unk_239a4c0_Ref<Unk_23a7be8> field_0;
    Unk_239a418_Ref<Unk_2432540> field_8;
};
struct Unk_fe5ea0_EntryRef {
    Unk_fe5ea0_EntryRef(const Unk_fe5ea0_EntryRef&);
    const Unk_fe5ea0_Entry* field_0;
};
struct Unk_fe5ea0_Self {
    u8 _0[0x80];
    void* field_80;
    u8 _88[0x8];
    bool field_90;
    u8 _91[0x7];
    Unk_239a418_Ref<Unk_239a418_Handle> field_98;
    void* field_a0;
};
PKMN_OFFSET_ASSERT(Unk_fe5ea0_Self, field_a0, 0xa0);

u8 Unk_10617e0(u64 a0);
u32 Unk_10619f0(Unk_27d1048_Object* a0);
Unk_fe5ea0_EntryRef Unk_1052c50(void* a0, u8 a1);
void Unk_7f4d70(void* a0, void* a1, Unk_239a418_Handle& a2, void* a3, u8 a4, u8 a5, void* a6);
void Unk_7f6540(void* a0, void* a1, void* a2, void* a3);

namespace {

inline Unk_239a418_Ref<Unk_239a418_Handle> HandleOf(const Unk_fe5ea0_Self* self,
                                                    const Unk_24ba5a8_Data* data) {
    if (self->field_98.m_ptr != nullptr)
        return self->field_98;
    Unk_239a418_Ref<Unk_24ba5a8_Field90> player = data->field_90;
    return player.Get()->m_handle;
}

// A player's data put in the setup.
inline void Set(Unk_24ba6f8_Queue& queue, u32 side, const Unk_fe5ea0_EntryRef& entry) {
    queue.field_9d0[side].m_ptr->Unk_136b4f0(*entry.field_0->field_8.m_ptr);
    queue.field_400[side].m_ptr->vf13(entry.field_0->field_0.m_ptr);
}

}  // namespace

// 0x7100fe5ea0
Unk_10786c0_Optional<Unk_24ba6f8_Queue> Unk_fe5ea0(void* a0) {
    Unk_fe5ea0_Self* self = static_cast<Unk_fe5ea0_Self*>(a0);
    Unk_27d1048_Object* session = Unk_27d1048;
    if (session == nullptr)
        return {};
    void* players = Unk_27f0358;
    if (players == nullptr)
        return {};
    Unk_24ba5a8_Data* data = Unk_24ba5a8;
    if (data == nullptr)
        return {};
    Unk_24ba6f8_Queue queue;
    Unk_d77d50_Stage stage;
    stage.Unk_Clear();
    stage.field_0.Unk_Load("NONE_NONE");
    const u8 index = Unk_10617e0(reinterpret_cast<u64>(session));
    Unk_239a418_Ref<Unk_239a418_Handle> handle = HandleOf(self, data);
    Unk_7f4d70(&queue, data, *handle.m_ptr, &stage, 1, index < 2 ? index : 0, self->field_80);
    {
        Unk_fe5ea0_EntryRef entry = Unk_1052c50(players, 0);
        if (entry.field_0 == nullptr)
            return {};
        Set(queue, 0, entry);
    }
    {
        Unk_fe5ea0_EntryRef entry = Unk_1052c50(players, 1);
        if (entry.field_0 == nullptr)
            return {};
        Set(queue, 1, entry);
    }
    Unk_7f6540(&queue, self->field_a0, self->field_80, self->field_80);
    if (self->field_90 && static_cast<s32>(Unk_10619f0(Unk_27d1048) - 2) < 1)
        queue.field_3f9 = 0;
    else
        queue.field_3f9 = 1;
    if (!self->field_90) {
        queue.field_b28 |= 0x10;
        queue.field_3f9 = 1;
        queue.field_3a7 = 1;
        queue.field_3a4 = 0;
    }
    return Unk_10786c0_Optional<Unk_24ba6f8_Queue>(static_cast<Unk_24ba6f8_Queue&&>(queue));
}

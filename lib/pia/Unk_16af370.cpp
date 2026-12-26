// Scope: common
// Pia's mesh protocol: the message that tells every station that this one's host migration goes on.
#include "pia/transport/ReliableSlidingWindow.h"

using nn::pia::Unk_165e060;
using nn::pia::transport::ReliableSlidingWindow;

struct Unk_165c9b0;
struct Unk_165d8e0_arg0;
struct Unk_165d9b0_arg0;
struct Unk_16a7ea0;
struct Unk_16a8390;
struct Unk_174de50;
struct Unk_27fb2d8_Data {
    u8 _0[0x38];
    void* field_38;
    u8 _40[0x68];
    u16 field_a8;  // how many stations there can be
};
struct Unk_16af370_Stations {
    struct Station {
        u8 _0[0x38];
        u8 field_38;  // its index
    };
    u8 _0[0x98];
    Station* field_98;  // this station
};
extern Unk_27fb2d8_Data* Unk_27fb2d8;
extern void* Unk_27fc2d8;
extern Unk_165d8e0_arg0* Unk_27fb008;
Unk_16af370_Stations* Unk_174de50_get(const Unk_174de50*);
u8 Unk_16a7ea0_get(const Unk_16a7ea0*);
bool Unk_16a5480(void*, u8);
u8 Unk_16a65e0(Unk_16a8390*);
Unk_165e060 Unk_16b71b0(u64, u8, void*, void*, void*, u32);
void Unk_165c9b0_set(Unk_165c9b0*, u32);
Unk_165d9b0_arg0* Unk_165d8e0(Unk_165d8e0_arg0*, s32);
void Unk_165da20(Unk_165d9b0_arg0*, s64);

struct Unk_16af370_Self {
    u8 _0[0x80];
    ReliableSlidingWindow* field_80;  // one for each other station
    u8 _88[8];
    u8* field_90;  // the message
    bool field_98;

    ReliableSlidingWindow* Unk_Window(u8 own, u8 station) { return &field_80[own <= station ? station - 1 : station]; }
};
PKMN_OFFSET_ASSERT(Unk_16af370_Self, field_98, 0x98);

// 0x71016af370
bool Unk_16af370(void* a0, void* a1) {
    auto* self = static_cast<Unk_16af370_Self*>(a0);
    auto* sent = static_cast<bool*>(a1);
    auto* own = Unk_174de50_get(static_cast<const Unk_174de50*>(Unk_27fc2d8))->field_98;
    if (own == nullptr) return false;
    const u8 index = Unk_16a7ea0_get(reinterpret_cast<const Unk_16a7ea0*>(Unk_27fb2d8));
    if (index >= 0x20 || index != own->field_38) return false;
    if (self->field_98) return false;
    const u32 size = Unk_27fb2d8->field_a8 + 0xc;
    u32 first;
    u32 second;
    Unk_165e060 result = Unk_16b71b0(reinterpret_cast<u64>(Unk_27fb2d8->field_38), index, self->field_90 + 0xc, &first, &second, 1);
    if (result.m_Value != 0) return false;
    self->field_90[0] = 0x49;
    self->field_90[1] = index;
    self->field_90[2] = Unk_16a65e0(reinterpret_cast<Unk_16a8390*>(Unk_27fb2d8));
    self->field_90[3] = 0;
    Unk_165c9b0_set(reinterpret_cast<Unk_165c9b0*>(self->field_90 + 4), first);
    Unk_165c9b0_set(reinterpret_cast<Unk_165c9b0*>(self->field_90 + 8), second);
    for (u32 i = 0; i < 0x20; ++i) {
        sent[i] = false;
        if (static_cast<u8>(i) == index) continue;
        if (!Unk_16a5480(Unk_27fb2d8, i)) continue;
        ReliableSlidingWindow* window = self->Unk_Window(index, i);
        if (!window->vf4()) continue;
        result = window->Unk_1746570(self->field_90, size, nullptr);
        if (result.m_Value != 0) continue;
        if (Unk_27fb008 != nullptr) Unk_165da20(Unk_165d8e0(Unk_27fb008, 9), window->field_18.m_Count);
        sent[i] = true;
    }
    return true;
}

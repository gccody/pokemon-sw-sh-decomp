// Scope: common
// transport::BroadcastReliableProtocol and transport::ReliableProtocol: their
// ReliableSlidingWindows started and given messages.
#include "pia/transport/ReliableSlidingWindow.h"

using nn::pia::Unk_165e060;
using nn::pia::Unk_165e060Value;
using nn::pia::transport::ReliableSlidingWindow;

using nn::pia::transport::Station;

struct Unk_2460778 {
    Unk_165e060 vf7(u64);
};
struct Unk_1738190_Stations {
    virtual void vf0(); virtual void vf1(); virtual void vf2(); virtual void vf3(); virtual void vf4();
    virtual void vf5(); virtual void vf6(); virtual u8 vf7(u64 id);
};
// What both protocols have (Unk_2460778).
struct Unk_1738190_Self {
    virtual void vf0(); virtual void vf1(); virtual void vf2(); virtual void vf3(); virtual void vf4();
    virtual void vf5(); virtual void vf6(); virtual void vf7(); virtual void vf8(); virtual void vf9();
    virtual void vf10(); virtual void vf11();
    virtual Station* vf12();
    Unk_1738190_Stations* field_8;
    void* field_10;
    u8 _18[0x20];
    u8 field_38;  // this station's index (0xfd: none)
    u8 _39[0xf];
};
struct Unk_1738190_Broadcast : Unk_1738190_Self {
    u8 _48[0xc];
    u32 field_54;
    u32 _58;
    u32 field_5c;
    u64 _60;
    ReliableSlidingWindow* field_68;
};
PKMN_OFFSET_ASSERT(Unk_1738190_Broadcast, field_54, 0x54);
PKMN_OFFSET_ASSERT(Unk_1738190_Broadcast, field_68, 0x68);
struct Unk_1742ac0_Reliable : Unk_1738190_Self {
    // The window with a station: this station has none.
    ReliableSlidingWindow* Unk_Window(u8 index) const { return &field_48[index - (field_38 <= index)]; }

    ReliableSlidingWindow* field_48;  // one per other station
    u16 field_50;                     // the stations
    u32 field_54;
    u32 _58;
    u32 field_5c;
};
PKMN_OFFSET_ASSERT(Unk_1742ac0_Reliable, field_50, 0x50);

struct Unk_165d8e0_arg0;
struct Unk_165d9b0_arg0;
struct Unk_27fac38_type {
    // The messages there was no room for.
    void Unk_CountFull() {
        if (field_2b0 != 0xffffffff) ++field_2b0;
    }
    u8 _0[0x2b0];
    u32 field_2b0;
};
extern Unk_27fac38_type Unk_27fac38;
extern Unk_165d8e0_arg0* Unk_27fb008;
Unk_165d9b0_arg0* Unk_165d8e0(Unk_165d8e0_arg0*, s32);
void Unk_165da20(Unk_165d9b0_arg0*, s64);
bool Unk_1746bd0(void*, u32);

// 0x7101738190
Unk_165e060 Unk_1738190(void* a0, u64 a1) {
    auto* self = static_cast<Unk_1738190_Broadcast*>(a0);
    Unk_165e060 result = reinterpret_cast<Unk_2460778*>(self)->vf7(a1);
    if (result.m_Value != 0) return result;
    if (self->field_68 == nullptr) return Unk_165e060Value<0x10c0c>();
    const u8 index = self->field_8->vf7(a1);
    if (index == 0xfd) return Unk_165e060Value<0x10c07>();
    self->field_54 = 0;
    self->field_5c = 0;
    Unk_165e060 started = self->field_68->Unk_1743f20(reinterpret_cast<ReliableSlidingWindow::Buffer*>(self->field_8), self->field_10, self->vf12(), index);
    Unk_27fac38.field_2b0 = 0;
    return Unk_165e060Value<0>();
}

// 0x7101738440
Unk_165e060 Unk_1738440(void* a0, Station* to, const void* data, u32 size) {
    auto* self = static_cast<Unk_1738190_Broadcast*>(a0);
    if (self->field_68 == nullptr || self->vf12() == nullptr) return Unk_165e060Value<0x10c08>();
    if (data == nullptr) return Unk_165e060Value<0x10c07>();
    if (to == nullptr) return Unk_165e060Value<0x10c07>();
    if (!self->field_68->vf5(to)) return Unk_165e060Value<0x2c27>();
    if (!Unk_1746bd0(self->field_68, size)) {
        Unk_27fac38.Unk_CountFull();
        return Unk_165e060Value<0x4c0d>();
    }
    Unk_165e060 result = self->field_68->Unk_1746a10(to, data, size, nullptr);
    if (Unk_27fb008 != nullptr) Unk_165da20(Unk_165d8e0(Unk_27fb008, 5), self->field_68->field_18.m_Count);
    return Unk_165e060Value<0>();
}

// 0x71017385b0
Unk_165e060 Unk_17385b0(void* a0, const void* data, u32 size, u16* sequence) {
    auto* self = static_cast<Unk_1738190_Broadcast*>(a0);
    if (self->field_68 == nullptr) return Unk_165e060Value<0x10c08>();
    if (self->vf12() == nullptr) return Unk_165e060Value<0x10c08>();
    if (data == nullptr) return Unk_165e060Value<0x10c07>();
    if (!self->field_68->vf4()) return Unk_165e060Value<0>();
    if (!Unk_1746bd0(self->field_68, size)) {
        Unk_27fac38.Unk_CountFull();
        return Unk_165e060Value<0x4c0d>();
    }
    Unk_165e060 result = self->field_68->Unk_1746570(data, size, sequence);
    if (Unk_27fb008 != nullptr) Unk_165da20(Unk_165d8e0(Unk_27fb008, 5), self->field_68->field_18.m_Count);
    return Unk_165e060Value<0>();
}

// 0x7101742ac0
Unk_165e060 Unk_1742ac0(void* a0, u64 a1) {
    auto* self = static_cast<Unk_1742ac0_Reliable*>(a0);
    Unk_165e060 result = reinterpret_cast<Unk_2460778*>(self)->vf7(a1);
    if (result.m_Value != 0) return result;
    if (self->field_48 == nullptr) return Unk_165e060Value<0x10c0c>();
    self->field_54 = 0;
    self->field_5c = 0;
    const u32 count = self->field_50 - 1;
    for (u32 i = 0; i < count; ++i) {
        self->field_48[i].Unk_1743f20(reinterpret_cast<ReliableSlidingWindow::Buffer*>(self->field_8), self->field_10, self->vf12(), self->field_38);
    }
    Unk_27fac38.field_2b0 = 0;
    return Unk_165e060Value<0>();
}

// 0x7101742f20
Unk_165e060 Unk_1742f20(void* a0, u8 index, u64 data, u32 size) {
    auto* self = static_cast<Unk_1742ac0_Reliable*>(a0);
    if (self->field_48 == nullptr || self->vf12() == nullptr) return Unk_165e060Value<0x10c08>();
    if (data == 0 || index >= static_cast<u8>(self->field_50)) return Unk_165e060Value<0x10c07>();
    ReliableSlidingWindow* window = self->Unk_Window(index);
    if (!window->vf4()) return Unk_165e060Value<0x2c27>();
    Unk_165e060 result = window->Unk_1746570(reinterpret_cast<const void*>(data), size, nullptr);
    if (result.m_Value != 0) {
        if (result == Unk_165e060Value<0x4c0d>()) Unk_27fac38.Unk_CountFull();
        return result;
    }
    if (Unk_27fb008 != nullptr) Unk_165da20(Unk_165d8e0(Unk_27fb008, 3), window->field_18.m_Count);
    return result;
}


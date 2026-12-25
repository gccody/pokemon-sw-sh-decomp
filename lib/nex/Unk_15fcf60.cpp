// Scope: common
// The time after which a packet is sent again: from the round trip, the
// packet's tries and the settings, or what a function of the game's gives.
#include <nn/nex/InstanceTable.h>

// The settings (their names aren't known).
struct Unk_15fcf60_Settings {
    u8 _0[0xd0];
    f32 field_d0;
    f32 field_d4;
    u32 field_d8;
    u8 _dc[0x4];
    u32 field_e0;
    u8 _e4[0xc];
    u32 field_f0;
    u8 _f4[0x54];
};
PKMN_SIZE_ASSERT(Unk_15fcf60_Settings, 0x148);

// A pseudo-global variable: each instance's settings, and the default ones.
struct Unk_15fcf60_Variable {
    Unk_15fcf60_Settings* Get() {
        if (Unk_27f3838) {
            u32 index = *Unk_6a5230(Unk_27f3830);
            if (index != 0)
                return &field_10[index];
        }
        return &field_18;
    }

    u8 _0[0x10];
    Unk_15fcf60_Settings* field_10;
    Unk_15fcf60_Settings field_18;
    u8 _160[0x148];
};
PKMN_SIZE_ASSERT(Unk_15fcf60_Variable, 0x2a8);

extern u8 Unk_27f3b38;
extern u32 (*D_27f9038)(u32 rtt, u32 tries);

struct Unk_15fcf60_Self_8 {
    u8 _0[0x8];
    u32 field_8;
};

struct Unk_15fcf60_Self {
    u32 Timeout() const {
        const u32 smoothed = field_128 >> 3;
        const u32 deviation = field_12c & ~3u;
        return (deviation > 33 ? deviation : 33) + smoothed;
    }

    u8 _0[0x8];
    Unk_15fcf60_Self_8* field_8;
    u8 _10[0x118];
    u32 field_128;
    u32 field_12c;
};
PKMN_OFFSET_ASSERT(Unk_15fcf60_Self, field_128, 0x128);

struct Unk_15fcf60_Packet {
    u8 _0[0x60];
    u8 field_60;
    u8 _61[0x19f];
    u16 field_200;
};
PKMN_OFFSET_ASSERT(Unk_15fcf60_Packet, field_200, 0x200);

// 0x71015fcf60
u32 Unk_15fcf60(void* a0, void* a1) {
    auto* self = static_cast<Unk_15fcf60_Self*>(a0);
    auto* packet = static_cast<Unk_15fcf60_Packet*>(a1);
    const Unk_15fcf60_Settings* settings =
        reinterpret_cast<Unk_15fcf60_Variable*>(&Unk_27f3b38)[self->field_8->field_8].Get();
    if (D_27f9038 != nullptr)
        return D_27f9038(self->Timeout(), packet->field_200);
    const u32 timeout = (packet->field_60 & 0xf) != 0 ? self->Timeout() : settings->field_e0;
    const u32 tries = packet->field_200;
    const f32 total = static_cast<f32>(timeout * tries);
    const f32 factor = settings->field_d8 > tries ? settings->field_d0 : settings->field_d4;
    const u32 result = static_cast<u32>(factor * total);
    return settings->field_f0 < result ? settings->field_f0 : result;
}

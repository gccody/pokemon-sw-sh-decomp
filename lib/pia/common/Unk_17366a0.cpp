// Scope: common
// transport::BandwidthCheckProtocol (RTTI N2nn3pia9transport22BandwidthCheckProtocolE): its
// start, which gives it the memory of a packet and forgets the last check. Placeholder names.
#include "pia/common/Unk_165e060.h"
#include "pia/common/Unk_17162d0.h"

namespace nn {
namespace pia {

// common::StationAddress
class Unk_165fb30 {
public:
    void Unk_165fb70();  // clears it

    u64 _0[5];
};

}  // namespace pia
}  // namespace nn

struct Unk_17366a0_Packet {
    u8 _0[0x588];
};

struct Unk_17366a0_Self {
    u8 _0[0x48];
    bool field_48;  // whether it's ready
    u32 field_4c;
    u16 field_50;
    u8* field_58;  // a packet's memory
    u64 field_60;
    u32 field_68;
    u32 field_6c;
    u64 field_70;
    u32 field_78;
    u64 field_80;
    bool field_88;
    u64 field_90;
    u32 field_98;
    u8 field_9c;
    u32 field_a0;
    u32 field_a4;
    bool field_a8;
    u32 field_ac;
    u64 field_b0;
    u64 field_b8;
    u64 field_c0;
    u32 field_c8;
    u8 field_cc;
    nn::pia::Unk_165fb30 field_d0;
    u32 field_f8;
    u32 field_fc;
    u32 field_100;
    u64 field_108;
    bool field_110;
};
PKMN_OFFSET_ASSERT(Unk_17366a0_Self, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_17366a0_Self, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_17366a0_Self, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_17366a0_Self, field_d0, 0xd0);
PKMN_OFFSET_ASSERT(Unk_17366a0_Self, field_110, 0x110);

struct Unk_17366a0_Transport {
    u8 _0[0x70];
    u16 field_70;
};
extern Unk_17366a0_Transport* Unk_27fc2d8;

// 0x71017366a0
nn::pia::Unk_165e060 Unk_17366a0(void* a0) {
    auto* self = static_cast<Unk_17366a0_Self*>(a0);
    if (self->field_48) {
        return nn::pia::Unk_165e060Value<0x10c02>();
    }
    u8* memory = static_cast<u8*>(operator new(sizeof(Unk_17366a0_Packet), Unk_1652bd0()));
    if (memory != nullptr) {
        for (u32 i = 0; i < sizeof(Unk_17366a0_Packet); i++) {
            memory[i] = 0;
        }
    }
    self->field_58 = memory;
    if (self->field_58 == nullptr) {
        return nn::pia::Unk_165e060Value<0x10c01>();
    }
    self->field_4c = Unk_27fc2d8->field_70;
    self->field_60 = 0;
    self->field_b0 = 0;
    self->field_b8 = 0;
    self->field_78 = 0;
    self->field_80 = 0;
    self->field_88 = false;
    self->field_90 = 0;
    self->field_98 = 0xffffffff;
    self->field_9c = 0xfd;
    self->field_a0 = 0;
    self->field_a4 = 0xffffffff;
    self->field_a8 = false;
    self->field_ac = 0;
    self->field_c0 = 0;
    self->field_c8 = 0;
    self->field_cc = 0xfd;
    self->field_d0.Unk_165fb70();
    self->field_f8 = 0;
    self->field_fc = 0xffffffff;
    self->field_100 = 0xffffffff;
    self->field_108 = 0;
    self->field_110 = false;
    self->field_50 = 0;
    self->field_68 = 0xffffffff;
    self->field_6c = 0;
    self->field_70 = 0;
    self->field_48 = true;
    return nn::pia::Unk_165e060Value<0>();
}

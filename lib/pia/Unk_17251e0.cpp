// Scope: common
#include <types.h>
namespace nn { namespace pia { namespace common { struct Unk_16580b0; } } }
namespace nn { namespace pia { namespace common { struct Unk_16580b0_node; } } }
struct nn::pia::common::Unk_16580b0 {
    void Unk_16580f0(nn::pia::common::Unk_16580b0_node*, nn::pia::common::Unk_16580b0_node*);
    void Unk_16580b0_init();
    u64 field_0;
    nn::pia::common::Unk_16580b0* field_8;
};
PKMN_OFFSET_ASSERT(nn::pia::common::Unk_16580b0, field_0, 0x0);
PKMN_OFFSET_ASSERT(nn::pia::common::Unk_16580b0, field_8, 0x8);
struct Unk_17251e0_Self {
    u64 _0[0x15];
    u8 field_a8[0x8];
    nn::pia::common::Unk_16580b0* field_b0;
    u8 _b8[0x8];
    u8 field_c0[0x14];
    s32 field_d4;
    u64 field_d8;
    u8 _e0[0x8];
    struct Unk_Item* field_e8;
};
PKMN_OFFSET_ASSERT(Unk_17251e0_Self, field_a8, 0xa8);
PKMN_OFFSET_ASSERT(Unk_17251e0_Self, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_17251e0_Self, field_c0, 0xc0);
PKMN_OFFSET_ASSERT(Unk_17251e0_Self, field_d4, 0xd4);
PKMN_OFFSET_ASSERT(Unk_17251e0_Self, field_d8, 0xd8);
PKMN_OFFSET_ASSERT(Unk_17251e0_Self, field_e8, 0xe8);
void Unk_17163e0(void*);
void Unk_1716390(void*);

// 0x71017251e0
void Unk_17251e0(void* a0) {
    Unk_17251e0_Self* self = static_cast<Unk_17251e0_Self*>(a0);
    if (self->field_e8 == nullptr) {
        return;
    }
    if (self->field_d8 != 0) {
        nn::pia::common::Unk_16580b0* p0 = self->field_b0;
        nn::pia::common::Unk_16580b0* p1 = p0;
        while (p1 != reinterpret_cast<nn::pia::common::Unk_16580b0*>(self->field_a8)) {
            nn::pia::common::Unk_16580b0* p2 = p1->field_8;
            p1->field_0 = 0;
            p1->field_8 = nullptr;
            reinterpret_cast<nn::pia::common::Unk_16580b0*>(self->field_c0)->Unk_16580f0(reinterpret_cast<nn::pia::common::Unk_16580b0_node*>(reinterpret_cast<nn::pia::common::Unk_16580b0*>(self->field_c0)), reinterpret_cast<nn::pia::common::Unk_16580b0_node*>(self->field_d4 + reinterpret_cast<u64>(p1)));
            p1 = p2;
        }
        reinterpret_cast<nn::pia::common::Unk_16580b0*>(self->field_a8)->Unk_16580b0_init();
    }
    void* p3 = self->field_e8;
    if (p3 != nullptr) {
        Unk_17163e0(p3);
        Unk_1716390(p3);
    }
    self->field_e8 = nullptr;
}

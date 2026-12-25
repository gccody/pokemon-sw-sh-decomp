// Scope: common
#include <types.h>
namespace nn { namespace pia { namespace lan { struct LanProtocol; } } }
struct Unk_173f840_Id {
    u8 field_0;
};
struct Unk_173f840_S0 {
    u64 _0[0x1];
    Unk_173f840_Id field_8;
    u8 _9[0x14f];
};
PKMN_OFFSET_ASSERT(Unk_173f840_S0, field_8, 0x8);
struct nn::pia::lan::LanProtocol {
    void vf8();
    u64 _0[0x9];
    u32 field_48;
    u32 field_4c;
    u8 _50[0x18];
    u64 field_68;
    u8 _70[0x18];
    u64 field_88;
    u8 _90[0x18];
    u32 field_a8;
    u8 _ac[0xc];
    void* field_b8;
};
PKMN_OFFSET_ASSERT(nn::pia::lan::LanProtocol, field_48, 0x48);
PKMN_OFFSET_ASSERT(nn::pia::lan::LanProtocol, field_4c, 0x4c);
PKMN_OFFSET_ASSERT(nn::pia::lan::LanProtocol, field_68, 0x68);
PKMN_OFFSET_ASSERT(nn::pia::lan::LanProtocol, field_88, 0x88);
PKMN_OFFSET_ASSERT(nn::pia::lan::LanProtocol, field_a8, 0xa8);
PKMN_OFFSET_ASSERT(nn::pia::lan::LanProtocol, field_b8, 0xb8);

// 0x710173f840
void Unk_173f840(void* a0) {
    nn::pia::lan::LanProtocol* self = static_cast<nn::pia::lan::LanProtocol*>(a0);
    u32 count = self->field_48 - 1;
    for (u32 i = 0; i < count; ++i) {
        static_cast<Unk_173f840_S0*>(self->field_b8)[i].field_8 = Unk_173f840_Id{0xfd};
    }
    static_cast<nn::pia::lan::LanProtocol*>(a0)->field_a8 = 0;
    static_cast<nn::pia::lan::LanProtocol*>(a0)->field_88 = 0;
    static_cast<nn::pia::lan::LanProtocol*>(a0)->field_4c = 0x10000;
    static_cast<nn::pia::lan::LanProtocol*>(a0)->field_68 = 0;
    static_cast<nn::pia::lan::LanProtocol*>(a0)->nn::pia::lan::LanProtocol::vf8();
}

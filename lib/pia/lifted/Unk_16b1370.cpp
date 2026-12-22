// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

namespace nn { namespace pia { namespace common { struct Unk_16580b0; } } }
namespace nn { namespace pia { namespace common { struct Unk_16580b0_node; } } }
namespace nn { namespace pia { namespace transport { struct ProtocolManager; } } }
namespace nn { namespace pia { namespace transport { struct Unk_2460d78_self; } } }
struct Unk_16b1370_Self_b8_10 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
};
struct Unk_16b1370_Self_b8_0_10 {
    virtual void vf0();
};
struct Unk_16b1370_Self_b8_0;
struct nn::pia::common::Unk_16580b0 {
    void Unk_1658120(nn::pia::common::Unk_16580b0_node*);
    void Unk_16580f0(nn::pia::common::Unk_16580b0_node*, nn::pia::common::Unk_16580b0_node*);
    Unk_16b1370_Self_b8_0* field_0;
    nn::pia::common::Unk_16580b0* field_8;
    u64 field_10;
};
PKMN_OFFSET_ASSERT(nn::pia::common::Unk_16580b0, field_0, 0x0);
PKMN_OFFSET_ASSERT(nn::pia::common::Unk_16580b0, field_8, 0x8);
PKMN_OFFSET_ASSERT(nn::pia::common::Unk_16580b0, field_10, 0x10);
struct Unk_173db30_arg1;
struct nn::pia::transport::ProtocolManager {
    void* Unk_173db30(Unk_173db30_arg1, u8);
    void Unk_173d9d0(u32);
};
struct Unk_16b1370_Self {
    u64 _0[0x15];
    void* field_a8;
    u8 field_b0[0x8];
    nn::pia::common::Unk_16580b0* field_b8;
    u32 field_c0;
    u8 _c4[0x4];
    u8 field_c8[0x14];
    s32 field_dc;
    u64 field_e0;
    u8 _e8[0x8];
    u32 field_f0;
    u32 field_f4;
};
PKMN_OFFSET_ASSERT(Unk_16b1370_Self, field_a8, 0xa8);
PKMN_OFFSET_ASSERT(Unk_16b1370_Self, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_16b1370_Self, field_b8, 0xb8);
PKMN_OFFSET_ASSERT(Unk_16b1370_Self, field_c0, 0xc0);
PKMN_OFFSET_ASSERT(Unk_16b1370_Self, field_c8, 0xc8);
PKMN_OFFSET_ASSERT(Unk_16b1370_Self, field_dc, 0xdc);
PKMN_OFFSET_ASSERT(Unk_16b1370_Self, field_e0, 0xe0);
PKMN_OFFSET_ASSERT(Unk_16b1370_Self, field_f0, 0xf0);
PKMN_OFFSET_ASSERT(Unk_16b1370_Self, field_f4, 0xf4);
struct Unk_16b1370_Self_b8_0 {
    u64 _0[0x2];
    u64 field_10;
};
PKMN_OFFSET_ASSERT(Unk_16b1370_Self_b8_0, field_10, 0x10);
struct Unk_27fc2d8_Data_0 {
    u64 _0[0x2];
    u8 field_10[0x8];
};
PKMN_OFFSET_ASSERT(Unk_27fc2d8_Data_0, field_10, 0x10);
struct Unk_173db30_arg1 {
    u32 field_0;
};
PKMN_OFFSET_ASSERT(Unk_173db30_arg1, field_0, 0x0);
void Unk_1747d60(void*);
void Unk_16b1780_update();
void Unk_17163e0(void*);
void Unk_1716390(void*);
namespace nn { namespace pia { namespace transport { void Unk_174a970(nn::pia::transport::Unk_2460d78_self*); }}}
extern Unk_27fc2d8_Data_0* Unk_27fc2d8;

// 0x71016b1370
void Unk_16b1370(void* a0) {
    Unk_16b1370_Self* self = static_cast<Unk_16b1370_Self*>(a0);
    if (self->field_e0 != 0) {
        nn::pia::common::Unk_16580b0* p0 = self->field_b8;
        nn::pia::common::Unk_16580b0* p1 = p0;
        for (;;) {
            if (p1 == reinterpret_cast<nn::pia::common::Unk_16580b0*>(self->field_b0)) {
                break;
            }
            reinterpret_cast<Unk_16b1370_Self_b8_10*>(&p1->field_10)->vf2();
            nn::pia::common::Unk_16580b0* p2 = p1->field_8;
            p1 = p2;
        }
        while (self->field_c0 != 0) {
            Unk_16b1370_Self_b8_0* p3 = reinterpret_cast<nn::pia::common::Unk_16580b0*>(self->field_b0)->field_0;
            if (p3 == nullptr) {
                break;
            }
            reinterpret_cast<Unk_16b1370_Self_b8_0_10*>(&p3->field_10)->vf0();
            reinterpret_cast<nn::pia::common::Unk_16580b0*>(self->field_b0)->Unk_1658120(reinterpret_cast<nn::pia::common::Unk_16580b0_node*>(p3));
            reinterpret_cast<nn::pia::common::Unk_16580b0*>(self->field_c8)->Unk_16580f0(reinterpret_cast<nn::pia::common::Unk_16580b0_node*>(reinterpret_cast<nn::pia::common::Unk_16580b0*>(self->field_c8)), reinterpret_cast<nn::pia::common::Unk_16580b0_node*>(reinterpret_cast<u8*>(p3) + self->field_dc));
            u32 v0 = self->field_c0;
        }
    }
    Unk_27fc2d8_Data_0* p4 = Unk_27fc2d8;
    if (p4 != nullptr) {
        void* r0 = reinterpret_cast<nn::pia::transport::ProtocolManager*>(p4->field_10)->Unk_173db30(Unk_173db30_arg1{self->field_f4}, 0x58);
        if (r0 != nullptr) {
            Unk_1747d60(r0);
            reinterpret_cast<nn::pia::transport::ProtocolManager*>(p4->field_10)->Unk_173d9d0(self->field_f4);
        }
        if (reinterpret_cast<nn::pia::transport::ProtocolManager*>(p4->field_10)->Unk_173db30(Unk_173db30_arg1{self->field_f0}, 0x14) != nullptr) {
            Unk_16b1780_update();
            reinterpret_cast<nn::pia::transport::ProtocolManager*>(p4->field_10)->Unk_173d9d0(self->field_f0);
        }
    }
    void* p5 = self->field_a8;
    if (p5 != nullptr) {
        Unk_17163e0(p5);
        Unk_1716390(p5);
        self->field_a8 = nullptr;
    }
    nn::pia::transport::Unk_174a970(reinterpret_cast<nn::pia::transport::Unk_2460d78_self*>(self));
}

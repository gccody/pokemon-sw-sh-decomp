// Scope: common
#include <types.h>
struct Unk_16a8390;
namespace nn { namespace pia { namespace common { struct Unk_16580b0; } } }
namespace nn { namespace pia { namespace common { struct Unk_16580b0_node; } } }
namespace nn { namespace pia { namespace common { struct Unk_1734ed0; } } }
struct nn::pia::common::Unk_16580b0 {
    void Unk_16580f0(nn::pia::common::Unk_16580b0_node*, nn::pia::common::Unk_16580b0_node*);
    void Unk_16580b0_init();
    u64 Unk_16581f0();
    void Unk_16580c0(nn::pia::common::Unk_16580b0_node*, nn::pia::common::Unk_16580b0_node*);
    u64 field_0;
    nn::pia::common::Unk_16580b0* field_8;
};
PKMN_OFFSET_ASSERT(nn::pia::common::Unk_16580b0, field_0, 0x0);
PKMN_OFFSET_ASSERT(nn::pia::common::Unk_16580b0, field_8, 0x8);
struct nn::pia::common::Unk_1734ed0 {
    bool Unk_1735350(u64) const;
    bool Unk_1735a20(u64, u32*) const;
    void Unk_17355d0();
};
struct Unk_16faae0_S0 {
    u64 _0[0x2];
    u64 field_10;
};
PKMN_OFFSET_ASSERT(Unk_16faae0_S0, field_10, 0x10);
struct Unk_16faae0_Self {
    u64 _0[0x14];
    u64 field_a0;
    u8 field_a8[0x8];
    nn::pia::common::Unk_16580b0* field_b0;
    u8 _b8[0x8];
    u8 field_c0[0x10];
    u32 field_d0;
    s32 field_d4;
    u8 _d8[0x18];
    u32 field_f0;
    u8 field_f4;
};
PKMN_OFFSET_ASSERT(Unk_16faae0_Self, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_16faae0_Self, field_a8, 0xa8);
PKMN_OFFSET_ASSERT(Unk_16faae0_Self, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_16faae0_Self, field_c0, 0xc0);
PKMN_OFFSET_ASSERT(Unk_16faae0_Self, field_d0, 0xd0);
PKMN_OFFSET_ASSERT(Unk_16faae0_Self, field_d4, 0xd4);
PKMN_OFFSET_ASSERT(Unk_16faae0_Self, field_f0, 0xf0);
PKMN_OFFSET_ASSERT(Unk_16faae0_Self, field_f4, 0xf4);
struct Unk_27fc0a8_Data_0 {
    u64 _0[0x17];
    nn::pia::common::Unk_1734ed0* field_b8;
    u8 _c0[0x30];
    u64 field_f0;
    u8 _f8[0x6a];
    u8 field_162;
    u8 _163[0x1d];
    u32 field_180[8];
};
PKMN_OFFSET_ASSERT(Unk_27fc0a8_Data_0, field_b8, 0xb8);
PKMN_OFFSET_ASSERT(Unk_27fc0a8_Data_0, field_f0, 0xf0);
PKMN_OFFSET_ASSERT(Unk_27fc0a8_Data_0, field_162, 0x162);
PKMN_OFFSET_ASSERT(Unk_27fc0a8_Data_0, field_180, 0x180);
struct Unk_16a8390_Result {
    u64 _0[0x1];
    Unk_16a8390_Result* field_8;
    u64 field_10;
};
PKMN_OFFSET_ASSERT(Unk_16a8390_Result, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_16a8390_Result, field_10, 0x10);
Unk_16a8390_Result* Unk_16a8390_get(const Unk_16a8390*);
extern Unk_27fc0a8_Data_0* Unk_27fc0a8;
extern void* Unk_27fb2d8;

// 0x71016faae0
void Unk_16faae0(void* a0) {
    Unk_16faae0_Self* self = static_cast<Unk_16faae0_Self*>(a0);
    Unk_27fc0a8_Data_0* p0 = Unk_27fc0a8;
    nn::pia::common::Unk_16580b0* p1 = self->field_b0;
    nn::pia::common::Unk_16580b0* p2 = p1;
    while (p2 != reinterpret_cast<nn::pia::common::Unk_16580b0*>(self->field_a8)) {
        nn::pia::common::Unk_16580b0* p3 = p2->field_8;
        p2->field_0 = 0;
        p2->field_8 = nullptr;
        reinterpret_cast<nn::pia::common::Unk_16580b0*>(self->field_c0)->Unk_16580f0(reinterpret_cast<nn::pia::common::Unk_16580b0_node*>(reinterpret_cast<nn::pia::common::Unk_16580b0*>(self->field_c0)), reinterpret_cast<nn::pia::common::Unk_16580b0_node*>(self->field_d4 + reinterpret_cast<u64>(p2)));
        p2 = p3;
    }
    reinterpret_cast<nn::pia::common::Unk_16580b0*>(self->field_a8)->Unk_16580b0_init();
    Unk_16a8390_Result* r0 = Unk_16a8390_get(static_cast<const Unk_16a8390*>(Unk_27fb2d8));
    Unk_16a8390_Result* p4 = r0->field_8;
    nn::pia::common::Unk_1734ed0* p5 = p0->field_b8;
    Unk_16a8390_Result* p6 = p4;
    while (p6 != r0) {
        bool r1 = p5->Unk_1735350(p6->field_10);
        u32 l0;
        if (r1 && p5->Unk_1735a20(p6->field_10, &l0) && l0 == p0->field_180[p0->field_162] && self->field_d0 != 0) {
            u64 r2 = reinterpret_cast<nn::pia::common::Unk_16580b0*>(self->field_c0)->Unk_16581f0();
            Unk_16faae0_S0* p7;
            if (r2 != 0) {
                p7 = reinterpret_cast<Unk_16faae0_S0*>(r2 - self->field_d4);
            } else {
                p7 = nullptr;
            }
            p7->field_10 = 0;
            reinterpret_cast<nn::pia::common::Unk_16580b0*>(self->field_a8)->Unk_16580c0(reinterpret_cast<nn::pia::common::Unk_16580b0_node*>(reinterpret_cast<nn::pia::common::Unk_16580b0*>(self->field_a8)), reinterpret_cast<nn::pia::common::Unk_16580b0_node*>(p7));
            p7->field_10 = p6->field_10;
        }
        Unk_16a8390_Result* p8 = p6->field_8;
        p6 = p8;
    }
    nn::pia::common::Unk_1734ed0* p9 = p0->field_b8;
    self->field_f4 = 1;
    self->field_a0 = p0->field_f0;
    self->field_f0 = p0->field_180[p0->field_162];
    p9->Unk_17355d0();
}

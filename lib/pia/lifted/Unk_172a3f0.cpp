// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <pia/common/Unk_165e060.h>

struct Unk_16a7cb0;
namespace nn { namespace pia { namespace common { struct Unk_1655760; } } }
namespace nn { namespace pia { namespace common { struct Unk_16580b0; } } }
namespace nn { namespace pia { namespace common { struct Unk_16580b0_node; } } }
namespace nn { namespace pia { namespace session { struct SessionStatusCheckJob; } } }
struct Unk_172a3f0_Self_8 {
    virtual void vf0();
    virtual void vf1();
    virtual nn::pia::Unk_165e060 vf2(void*);
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    virtual void vf11();
    virtual void vf12();
    virtual void vf13();
    virtual void vf14();
    virtual void vf15();
    virtual void vf16();
    virtual void vf17();
    virtual void vf18();
    virtual void vf19();
    virtual void vf20();
    virtual void vf21();
    u8 _8[0x254];
    u32 field_25c;
};
PKMN_OFFSET_ASSERT(Unk_172a3f0_Self_8, field_25c, 0x25c);
struct Unk_172a3f0_Self {
    u64 _0[0x1];
    Unk_172a3f0_Self_8* field_8;
    nn::pia::common::Unk_1655760* field_10;
    u8 _18[0xb8];
    u32 field_d0;
    u8 _d4[0x4];
    u32 field_d8;
    u8 field_dc[0x7c];
    u32 field_158;
    u8 _15c[0x3c];
    u8 field_198[0x8];
    nn::pia::common::Unk_16580b0* field_1a0;
    u8 _1a8[0x8];
    u8 field_1b0[0x14];
    s32 field_1c4;
    u8 _1c8[0x60];
    u8 field_228[0x8];
    nn::pia::common::Unk_16580b0* field_230;
    u8 _238[0x8];
    u8 field_240[0x14];
    s32 field_254;
    u8 _258[0x10];
    nn::pia::common::Unk_1655760* field_268;
};
PKMN_OFFSET_ASSERT(Unk_172a3f0_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_172a3f0_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_172a3f0_Self, field_d0, 0xd0);
PKMN_OFFSET_ASSERT(Unk_172a3f0_Self, field_d8, 0xd8);
PKMN_OFFSET_ASSERT(Unk_172a3f0_Self, field_dc, 0xdc);
PKMN_OFFSET_ASSERT(Unk_172a3f0_Self, field_158, 0x158);
PKMN_OFFSET_ASSERT(Unk_172a3f0_Self, field_198, 0x198);
PKMN_OFFSET_ASSERT(Unk_172a3f0_Self, field_1a0, 0x1a0);
PKMN_OFFSET_ASSERT(Unk_172a3f0_Self, field_1b0, 0x1b0);
PKMN_OFFSET_ASSERT(Unk_172a3f0_Self, field_1c4, 0x1c4);
PKMN_OFFSET_ASSERT(Unk_172a3f0_Self, field_228, 0x228);
PKMN_OFFSET_ASSERT(Unk_172a3f0_Self, field_230, 0x230);
PKMN_OFFSET_ASSERT(Unk_172a3f0_Self, field_240, 0x240);
PKMN_OFFSET_ASSERT(Unk_172a3f0_Self, field_254, 0x254);
PKMN_OFFSET_ASSERT(Unk_172a3f0_Self, field_268, 0x268);
struct nn::pia::common::Unk_1655760 {
    void Unk_1655850(bool);
};
struct nn::pia::common::Unk_16580b0 {
    void Unk_16580f0(nn::pia::common::Unk_16580b0_node*, nn::pia::common::Unk_16580b0_node*);
    void Unk_16580b0_init();
    u64 field_0;
    nn::pia::common::Unk_16580b0* field_8;
};
PKMN_OFFSET_ASSERT(nn::pia::common::Unk_16580b0, field_0, 0x0);
PKMN_OFFSET_ASSERT(nn::pia::common::Unk_16580b0, field_8, 0x8);
struct Unk_245f838_Data {
    u8 _0[0x2];
    u8 field_2;
};
PKMN_OFFSET_ASSERT(Unk_245f838_Data, field_2, 0x2);
struct nn::pia::session::SessionStatusCheckJob {
    nn::pia::Unk_165e060 Unk_1733f00();
};
bool Unk_1722580_get();
nn::pia::Unk_165e060 Unk_172e450(void*);
void Unk_16a7cb0_set(Unk_16a7cb0*, bool);
nn::pia::Unk_165e060 Unk_174d460(void*, u32, u64);
extern Unk_245f838_Data Unk_245f838;
extern void* Unk_27fb2d8;
extern void* Unk_27fc2d8;

// 0x710172a3f0
nn::pia::Unk_165e060 Unk_172a3f0(void* a0, void* a1) {
    Unk_172a3f0_Self* self = static_cast<Unk_172a3f0_Self*>(a0);
    u32* p1_ = static_cast<u32*>(a1);
    if (Unk_1722580_get()) {
        return nn::pia::Unk_165e060Value<0x10c08>();
    }
    if (self->field_d0 != 0) {
        return nn::pia::Unk_165e060Value<0x10c08>();
    }
    if (Unk_245f838.field_2 != 0 && *p1_ - 0x3e8 >= 0x7149) {
        return nn::pia::Unk_165e060Value<0x10c07>();
    }
    nn::pia::Unk_165e060 l0 = self->field_8->vf2(p1_);
    if (l0.m_Value == 0) {
        self->field_8->vf21();
        *reinterpret_cast<u32*>(reinterpret_cast<u8*>(self) + 0x206) = 0;
        self->field_d0 = 1;
        self->field_158 = 0;
        *(&l0) = reinterpret_cast<nn::pia::session::SessionStatusCheckJob*>(self->field_10)->Unk_1733f00();
        if (l0.m_Value == 0) {
            self->field_10->Unk_1655850(false);
            self->field_d8 = 0;
            *reinterpret_cast<nn::pia::Unk_165e060*>(self->field_dc) = nn::pia::Unk_165e060Value<0>();
            nn::pia::common::Unk_16580b0* p0 = self->field_1a0;
            nn::pia::common::Unk_16580b0* p1 = p0;
            while (p1 != reinterpret_cast<nn::pia::common::Unk_16580b0*>(self->field_198)) {
                nn::pia::common::Unk_16580b0* p2 = p1->field_8;
                p1->field_0 = 0;
                p1->field_8 = nullptr;
                reinterpret_cast<nn::pia::common::Unk_16580b0*>(self->field_1b0)->Unk_16580f0(reinterpret_cast<nn::pia::common::Unk_16580b0_node*>(reinterpret_cast<nn::pia::common::Unk_16580b0*>(self->field_1b0)), reinterpret_cast<nn::pia::common::Unk_16580b0_node*>(self->field_1c4 + reinterpret_cast<u64>(p1)));
                p1 = p2;
            }
            reinterpret_cast<nn::pia::common::Unk_16580b0*>(self->field_198)->Unk_16580b0_init();
            nn::pia::common::Unk_1655760* p3 = self->field_268;
            if (p3 != nullptr) {
                *(&l0) = Unk_172e450(p3);
                if (l0.m_Value != 0) {
                    return l0;
                }
                self->field_268->Unk_1655850(false);
            }
            nn::pia::common::Unk_16580b0* p4 = self->field_230;
            nn::pia::common::Unk_16580b0* p5 = p4;
            while (p5 != reinterpret_cast<nn::pia::common::Unk_16580b0*>(self->field_228)) {
                nn::pia::common::Unk_16580b0* p6 = p5->field_8;
                p5->field_0 = 0;
                p5->field_8 = nullptr;
                reinterpret_cast<nn::pia::common::Unk_16580b0*>(self->field_240)->Unk_16580f0(reinterpret_cast<nn::pia::common::Unk_16580b0_node*>(reinterpret_cast<nn::pia::common::Unk_16580b0*>(self->field_240)), reinterpret_cast<nn::pia::common::Unk_16580b0_node*>(self->field_254 + reinterpret_cast<u64>(p5)));
                p5 = p6;
            }
            reinterpret_cast<nn::pia::common::Unk_16580b0*>(self->field_228)->Unk_16580b0_init();
            Unk_16a7cb0_set(static_cast<Unk_16a7cb0*>(Unk_27fb2d8), true);
            *(&l0) = Unk_174d460(Unk_27fc2d8, self->field_8->field_25c, 0);
            if (l0.m_Value == 0) {
                return nn::pia::Unk_165e060Value<0>();
            }
            return l0;
        }
        return l0;
    }
    return l0;
}

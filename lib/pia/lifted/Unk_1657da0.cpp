// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_165c600;
namespace nn { namespace os { struct Tick {
    s64 tick;
}; } }
namespace nn { namespace pia { struct Unk_1655c60; } }
namespace nn { namespace pia { namespace common { struct Unk_16580b0; } } }
namespace pead { struct Event; }
struct pead::Event {
    void Unk_1721730();
    void Unk_17216f0(nn::os::Tick);
    void Unk_17216e0();
};
struct nn::pia::common::Unk_16580b0 {
    void Unk_16581f0();
    u64 field_0;
};
PKMN_OFFSET_ASSERT(nn::pia::common::Unk_16580b0, field_0, 0x0);
struct nn::pia::Unk_1655c60 {
    void Unk_1655c80();
    void Unk_1655c90();
};
struct Unk_1657da0_Arg1 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7(u32);
};
struct Unk_1657da0_Self {
    u64 _0[0x23];
    nn::pia::Unk_1655c60* field_118;
    u8 field_120[0x48];
    u8 field_168;
    u8 _169[0x7];
    u8 field_170[0x10];
    u32 field_180;
    s32 field_184;
};
PKMN_OFFSET_ASSERT(Unk_1657da0_Self, field_118, 0x118);
PKMN_OFFSET_ASSERT(Unk_1657da0_Self, field_120, 0x120);
PKMN_OFFSET_ASSERT(Unk_1657da0_Self, field_168, 0x168);
PKMN_OFFSET_ASSERT(Unk_1657da0_Self, field_170, 0x170);
PKMN_OFFSET_ASSERT(Unk_1657da0_Self, field_180, 0x180);
PKMN_OFFSET_ASSERT(Unk_1657da0_Self, field_184, 0x184);
struct Unk_1657da0_S0 {
    u64 _0[0x2];
    u64 field_10;
};
PKMN_OFFSET_ASSERT(Unk_1657da0_S0, field_10, 0x10);
void Unk_165c600_call(Unk_165c600*);
void Unk_165c6b0();
void Unk_1655ae0(void*, bool);

// 0x7101657da0
void Unk_1657da0(void* a0, void* a1) {
    Unk_1657da0_Self* self = static_cast<Unk_1657da0_Self*>(a0);
    Unk_1657da0_Arg1* p1_ = static_cast<Unk_1657da0_Arg1*>(a1);
    nn::pia::Unk_1655c60* p0 = self->field_118;
    p0->Unk_1655c80();
    if (self->field_168 == 0) {
        nn::pia::common::Unk_16580b0* p1 = reinterpret_cast<nn::pia::common::Unk_16580b0*>(self->field_170);
        for (;;) {
            nn::pia::Unk_1655c60* p4;
            if (self->field_180 != 0) {
                u64 v0 = p1->field_0;
                Unk_1657da0_S0* p2;
                if (v0 != 0) {
                    p2 = reinterpret_cast<Unk_1657da0_S0*>(v0 - self->field_184);
                } else {
                    p2 = nullptr;
                }
                u64 l0;
                l0 = 0;
                Unk_165c600_call(reinterpret_cast<Unk_165c600*>(&l0));
                u64 v1 = p2->field_10 - l0;
                Unk_165c6b0();
                if (static_cast<s64>(v1) < 1) {
                    p1->Unk_16581f0();
                    Unk_1655ae0(p2, 1);
                    reinterpret_cast<pead::Event*>(self->field_120)->Unk_1721730();
                    if (self->field_168 != 0) {
                        break;
                    }
                    continue;
                }
                nn::pia::Unk_1655c60* p3 = self->field_118;
                p3->Unk_1655c90();
                reinterpret_cast<pead::Event*>(self->field_120)->Unk_17216f0(nn::os::Tick{static_cast<s64>(v1)});
                p4 = p3;
            } else {
                nn::pia::Unk_1655c60* p5 = self->field_118;
                p5->Unk_1655c90();
                reinterpret_cast<pead::Event*>(self->field_120)->Unk_17216e0();
                p4 = p5;
            }
            p4->Unk_1655c80();
            if (self->field_168 != 0) {
                break;
            }
        }
    }
    p1_->vf7(0);
    p0->Unk_1655c90();
}

// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <pia/common/Unk_165e060.h>

struct Unk_168fbe0_arg1;
struct Unk_16a6bd0;
struct Unk_16a7b10;
struct Unk_172c3e0_arg0;
struct Unk_1730910_arg3;
struct Unk_1733de0;
struct Unk_1733e00;
namespace nn { namespace pia { namespace common { struct Unk_1655760; } } }
namespace nn { namespace pia { namespace common { struct Unk_16580b0; } } }
namespace nn { namespace pia { namespace common { struct Unk_16580b0_node; } } }
namespace nn { namespace pia { namespace session { struct BrowseMatchmakeJob; } } }
namespace nn { namespace pia { namespace session { struct CloseParticipationJob; } } }
namespace nn { namespace pia { namespace session { struct DestroySessionJob; } } }
namespace nn { namespace pia { namespace session { struct LeaveSessionJob; } } }
struct Unk_172b050_Self_178 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual u16 vf7();
    virtual void vf8();
};
struct Unk_1655080 {
    void Unk_1655110();
};
struct Unk_172b050_Self {
    u64 _0[0x5];
    nn::pia::session::BrowseMatchmakeJob* field_28;
    u8 _30[0xa0];
    u32 field_d0;
    u8 _d4[0x3c];
    u32 field_110;
    u8 _114[0x2c];
    u32 field_140;
    u8 _144[0x1e];
    u8 field_162;
    u8 _163[0x15];
    Unk_172b050_Self_178* field_178;
};
PKMN_OFFSET_ASSERT(Unk_172b050_Self, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_172b050_Self, field_d0, 0xd0);
PKMN_OFFSET_ASSERT(Unk_172b050_Self, field_110, 0x110);
PKMN_OFFSET_ASSERT(Unk_172b050_Self, field_140, 0x140);
PKMN_OFFSET_ASSERT(Unk_172b050_Self, field_162, 0x162);
PKMN_OFFSET_ASSERT(Unk_172b050_Self, field_178, 0x178);
struct nn::pia::session::BrowseMatchmakeJob {
    nn::pia::Unk_165e060 Unk_1722670(Unk_1655080*, Unk_168fbe0_arg1*, void*);
};
struct nn::pia::common::Unk_1655760 {
    void Unk_1655850(bool);
};
struct Unk_172b620_Self_8;
struct Unk_172b620_Self {
    u64 _0[0x1];
    Unk_172b620_Self_8* field_8;
    u8 _10[0x28];
    nn::pia::common::Unk_1655760* field_38;
    nn::pia::common::Unk_1655760* field_40;
    u8 _48[0x88];
    u32 field_d0;
    u8 _d4[0x3c];
    u32 field_110;
    u8 _114[0x2c];
    u32 field_140;
};
PKMN_OFFSET_ASSERT(Unk_172b620_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_172b620_Self, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_172b620_Self, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_172b620_Self, field_d0, 0xd0);
PKMN_OFFSET_ASSERT(Unk_172b620_Self, field_110, 0x110);
PKMN_OFFSET_ASSERT(Unk_172b620_Self, field_140, 0x140);
struct Unk_172b620_Self_8 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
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
};
struct nn::pia::session::LeaveSessionJob {
    nn::pia::Unk_165e060 Unk_1726430(Unk_1655080*);
};
struct nn::pia::session::DestroySessionJob {
    nn::pia::Unk_165e060 Unk_1723490(Unk_1655080*);
};
struct Unk_172b960_Self {
    u64 _0[0xa];
    nn::pia::session::CloseParticipationJob* field_50;
    u8 _58[0x78];
    u32 field_d0;
    u8 _d4[0x3c];
    u32 field_110;
    u8 _114[0x2c];
    u32 field_140;
};
PKMN_OFFSET_ASSERT(Unk_172b960_Self, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_172b960_Self, field_d0, 0xd0);
PKMN_OFFSET_ASSERT(Unk_172b960_Self, field_110, 0x110);
PKMN_OFFSET_ASSERT(Unk_172b960_Self, field_140, 0x140);
struct nn::pia::session::CloseParticipationJob {
    nn::pia::Unk_165e060 Unk_1730910(Unk_1655080*, u32, Unk_1730910_arg3*);
};
struct nn::pia::common::Unk_16580b0 {
    u64 Unk_16581f0();
    void Unk_16580c0(nn::pia::common::Unk_16580b0_node*, nn::pia::common::Unk_16580b0_node*);
};
struct Unk_172c3e0_S0 {
    u64 _0[0x2];
    u64 field_10;
};
PKMN_OFFSET_ASSERT(Unk_172c3e0_S0, field_10, 0x10);
struct Unk_172c3e0_Self {
    u64 _0[0x33];
    u8 field_198[0x18];
    u8 field_1b0[0x10];
    u32 field_1c0;
    s32 field_1c4;
};
PKMN_OFFSET_ASSERT(Unk_172c3e0_Self, field_198, 0x198);
PKMN_OFFSET_ASSERT(Unk_172c3e0_Self, field_1b0, 0x1b0);
PKMN_OFFSET_ASSERT(Unk_172c3e0_Self, field_1c0, 0x1c0);
PKMN_OFFSET_ASSERT(Unk_172c3e0_Self, field_1c4, 0x1c4);
u32 Unk_1733de0_get(const Unk_1733de0*);
u32 Unk_1733e00_get(const Unk_1733e00*);
bool Unk_16a7b10_check(const Unk_16a7b10*);
bool Unk_16a6bd0_get(const Unk_16a6bd0*);
extern void* Unk_27fb2d8;
void Unk_172beb0(void*);

// 0x710172b050
nn::pia::Unk_165e060 Unk_172b050(void* a0, void* a1) {
    Unk_172b050_Self* self = static_cast<Unk_172b050_Self*>(a0);
    Unk_172b050_Self_178* p0 = self->field_178;
    if (p0 != nullptr) {
        p0->vf8();
    }
    if (a1 != nullptr) {
        if (self->field_110 != 1) {
            if (self->field_d0 == 1) {
                if (self->field_178->vf7() != 0) {
                    u32 r0 = Unk_1733de0_get(static_cast<const Unk_1733de0*>(a1));
                    if (r0 != 2 && Unk_1733de0_get(static_cast<const Unk_1733de0*>(a1)) != 3) {
                        u16 r1 = self->field_178->vf7();
                        if (Unk_1733e00_get(static_cast<const Unk_1733e00*>(a1)) > r1) {
                            return nn::pia::Unk_165e060Value<0x10c07>();
                        }
                    }
                    Unk_1655080* p1 = reinterpret_cast<Unk_1655080*>(&self->field_110);
                    if (self->field_140 != 0 && self->field_110 != 1) {
                        p1->Unk_1655110();
                        self->field_140 = 0;
                    }
                    nn::pia::Unk_165e060 l0 = self->field_28->Unk_1722670(p1, static_cast<Unk_168fbe0_arg1*>(reinterpret_cast<void**>(reinterpret_cast<u8*>(self) + 0x168)[self->field_162]), a1);
                    if (l0.m_Value == 0) {
                        reinterpret_cast<nn::pia::common::Unk_1655760*>(self->field_28)->Unk_1655850(false);
                        self->field_140 = 2;
                        return l0;
                    }
                    return l0;
                }
                return nn::pia::Unk_165e060Value<0x10c08>();
            }
            return nn::pia::Unk_165e060Value<0x10c08>();
        }
        return nn::pia::Unk_165e060Value<0x10c08>();
    }
    return nn::pia::Unk_165e060Value<0x10c07>();
}

// 0x710172b620
nn::pia::Unk_165e060 Unk_172b620(void* a0) {
    Unk_172b620_Self* self = static_cast<Unk_172b620_Self*>(a0);
    if (self->field_110 != 1) {
        Unk_1655080* p0 = reinterpret_cast<Unk_1655080*>(&self->field_110);
        if (self->field_140 != 0) {
            p0->Unk_1655110();
            self->field_140 = 0;
        }
        if (self->field_d0 != 1) {
            return nn::pia::Unk_165e060Value<0x10c08>();
        }
        nn::pia::Unk_165e060 l0((0));
        bool r0 = Unk_16a7b10_check(static_cast<const Unk_16a7b10*>(Unk_27fb2d8));
        if (!r0 || Unk_16a6bd0_get(static_cast<const Unk_16a6bd0*>(Unk_27fb2d8))) {
            *(&l0) = reinterpret_cast<nn::pia::session::LeaveSessionJob*>(self->field_38)->Unk_1726430(p0);
            if (l0.m_Value == 0) {
                self->field_38->Unk_1655850(false);
                self->field_140 = 5;
                self->field_8->vf19();
                return l0;
            }
            return l0;
        }
        *(&l0) = reinterpret_cast<nn::pia::session::DestroySessionJob*>(self->field_40)->Unk_1723490(p0);
        if (l0.m_Value == 0) {
            self->field_40->Unk_1655850(false);
            self->field_140 = 5;
            self->field_8->vf19();
            return l0;
        }
        return l0;
    }
    return nn::pia::Unk_165e060Value<0x10c08>();
}

// 0x710172b960
nn::pia::Unk_165e060 Unk_172b960(void* a0, u32 a1, void* a2) {
    Unk_172b960_Self* self = static_cast<Unk_172b960_Self*>(a0);
    if (self->field_110 == 1 || self->field_d0 != 1) {
        return nn::pia::Unk_165e060Value<0x10c08>();
    }
    Unk_1655080* p0 = reinterpret_cast<Unk_1655080*>(&self->field_110);
    if (self->field_140 != 0) {
        p0->Unk_1655110();
        self->field_140 = 0;
    }
    nn::pia::Unk_165e060 l0 = self->field_50->Unk_1730910(p0, a1, static_cast<Unk_1730910_arg3*>(a2));
    if (l0.m_Value == 0) {
        reinterpret_cast<nn::pia::common::Unk_1655760*>(self->field_50)->Unk_1655850(false);
        return l0;
    }
    return l0;
}

// 0x710172c3e0
void Unk_172c3e0(Unk_172c3e0_arg0* a0, u64 a1) {
    Unk_172c3e0_Self* self = reinterpret_cast<Unk_172c3e0_Self*>(a0);
    if (self->field_1c0 != 0) {
        nn::pia::common::Unk_16580b0* p0 = reinterpret_cast<nn::pia::common::Unk_16580b0*>(self->field_198);
        u64 r0 = reinterpret_cast<nn::pia::common::Unk_16580b0*>(self->field_1b0)->Unk_16581f0();
        Unk_172c3e0_S0* p1;
        if (r0 != 0) {
            p1 = reinterpret_cast<Unk_172c3e0_S0*>(r0 - self->field_1c4);
        } else {
            p1 = nullptr;
        }
        p1->field_10 = 0;
        p0->Unk_16580c0(reinterpret_cast<nn::pia::common::Unk_16580b0_node*>(p0), reinterpret_cast<nn::pia::common::Unk_16580b0_node*>(p1));
        p1->field_10 = a1;
    }
    Unk_172beb0(self);
}

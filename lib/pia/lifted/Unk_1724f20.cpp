// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <pia/JointSessionJob.h>
#include <pia/common/Unk_165e060.h>

inline void* operator new(decltype(sizeof(0)), void* place) noexcept { return place; }

namespace nn { namespace pia { namespace common { struct StepSequenceJob; } } }
namespace nn { namespace pia { namespace common { struct Unk_16580b0; } } }
namespace nn { namespace pia { namespace common { struct Unk_16580b0_node; } } }
struct nn::pia::common::StepSequenceJob {
    virtual ~StepSequenceJob();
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
    virtual void vf20();
    virtual void vf21();
    virtual void vf22();
    virtual void vf23();
    StepSequenceJob();
    u8 _8[0x50];
};
struct Unk_245f510 : nn::pia::common::StepSequenceJob {
    ~Unk_245f510();
    Unk_245f510();
    u64 field_58;
    u8 field_60[0x30];
    u64 field_90;
    u8 _98[0x10];
    u64 field_a8;
    u64 field_b0;
    u8 _b8[0x8];
    u64 field_c0;
    u64 field_c8;
    u8 _d0[0x4];
    u32 field_d4;
    u64 field_d8;
    u32 field_e0;
    u8 _e4[0x4];
    u64 field_e8;
    u32 field_f0;
    u16 field_f4;
    bool field_f6;
    u8 _f7[0x1];
    u16 field_f8;
    u8 _fa[0x6];
    u8 field_100[0x18];
    u64 field_118;
    u64 field_120;
    u64 field_128;
};
PKMN_OFFSET_ASSERT(Unk_245f510, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_245f510, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_245f510, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_245f510, field_a8, 0xa8);
PKMN_OFFSET_ASSERT(Unk_245f510, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_245f510, field_c0, 0xc0);
PKMN_OFFSET_ASSERT(Unk_245f510, field_c8, 0xc8);
PKMN_OFFSET_ASSERT(Unk_245f510, field_d4, 0xd4);
PKMN_OFFSET_ASSERT(Unk_245f510, field_d8, 0xd8);
PKMN_OFFSET_ASSERT(Unk_245f510, field_e0, 0xe0);
PKMN_OFFSET_ASSERT(Unk_245f510, field_e8, 0xe8);
PKMN_OFFSET_ASSERT(Unk_245f510, field_f0, 0xf0);
PKMN_OFFSET_ASSERT(Unk_245f510, field_f4, 0xf4);
PKMN_OFFSET_ASSERT(Unk_245f510, field_f6, 0xf6);
PKMN_OFFSET_ASSERT(Unk_245f510, field_f8, 0xf8);
PKMN_OFFSET_ASSERT(Unk_245f510, field_100, 0x100);
PKMN_OFFSET_ASSERT(Unk_245f510, field_118, 0x118);
PKMN_OFFSET_ASSERT(Unk_245f510, field_120, 0x120);
PKMN_OFFSET_ASSERT(Unk_245f510, field_128, 0x128);
struct Unk_1655080 {
    Unk_1655080();
    void Unk_1655110();
};
struct nn::pia::common::Unk_16580b0 {
    void Unk_16580b0_init();
    void Unk_16580f0(nn::pia::common::Unk_16580b0_node*, nn::pia::common::Unk_16580b0_node*);
    u64 field_0;
    nn::pia::common::Unk_16580b0* field_8;
};
PKMN_OFFSET_ASSERT(nn::pia::common::Unk_16580b0, field_0, 0x0);
PKMN_OFFSET_ASSERT(nn::pia::common::Unk_16580b0, field_8, 0x8);
struct Unk_1725e40_Self {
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
    virtual void vf20();
    virtual void vf21();
    virtual void vf22();
    virtual void vf23();
    u8 _8[0x50];
    u32* field_58;
    u32 field_60;
    u8 _64[0x2c];
    u64 field_90;
    u32 field_98;
    u8 _9c[0x4];
    u64 field_a0;
    u8 field_a8[0x8];
    nn::pia::common::Unk_16580b0* field_b0;
    u32 field_b8;
    u8 _bc[0x4];
    u8 field_c0[0x14];
    s32 field_d4;
    u8 _d8[0x18];
    u32 field_f0;
    u8 _f4[0x8];
    bool field_fc;
    u8 _fd[0x3];
    u8 field_100[0x8];
};
PKMN_OFFSET_ASSERT(Unk_1725e40_Self, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_1725e40_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_1725e40_Self, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_1725e40_Self, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_1725e40_Self, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_1725e40_Self, field_a8, 0xa8);
PKMN_OFFSET_ASSERT(Unk_1725e40_Self, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_1725e40_Self, field_b8, 0xb8);
PKMN_OFFSET_ASSERT(Unk_1725e40_Self, field_c0, 0xc0);
PKMN_OFFSET_ASSERT(Unk_1725e40_Self, field_d4, 0xd4);
PKMN_OFFSET_ASSERT(Unk_1725e40_Self, field_f0, 0xf0);
PKMN_OFFSET_ASSERT(Unk_1725e40_Self, field_fc, 0xfc);
PKMN_OFFSET_ASSERT(Unk_1725e40_Self, field_100, 0x100);
void Unk_1655290(Unk_1655080*);

// 0x7101724f20
Unk_245f510::Unk_245f510() : nn::pia::common::StepSequenceJob() {
    field_58 = 0;
    new (reinterpret_cast<Unk_1655080*>(field_60)) Unk_1655080();
    field_90 = 0;
    nn::pia::common::Unk_16580b0* p0 = reinterpret_cast<nn::pia::common::Unk_16580b0*>(&field_a8);
    field_a8 = 0;
    field_b0 = 0;
    p0->Unk_16580b0_init();
    nn::pia::common::Unk_16580b0* p1 = reinterpret_cast<nn::pia::common::Unk_16580b0*>(&field_c0);
    field_c0 = 0;
    field_c8 = 0;
    p1->Unk_16580b0_init();
    field_d8 = 0;
    field_e0 = 0;
    field_d4 = 0;
    field_e8 = 0;
    field_f0 = 0;
    field_f4 = 0;
    field_f6 = false;
    field_f8 = 0;
    *reinterpret_cast<u16*>(reinterpret_cast<u8*>(this) + 0xfb) = 0;
    new (reinterpret_cast<nn::pia::Unk_165e060*>(field_100)) nn::pia::Unk_165e060Value<0>();
    field_118 = 0;
    field_120 = 0;
    field_128 = 0;
    vf7();
}

// 0x7101725e40
void nn::pia::session::JointSessionJob::Unk_1725e40() {
    Unk_1725e40_Self* self = reinterpret_cast<Unk_1725e40_Self*>(this);
    self->vf23();
    u32* p0 = self->field_58;
    if (p0 != nullptr) {
        if (*p0 == 1) {
            Unk_1655290(reinterpret_cast<Unk_1655080*>(p0));
        }
        self->field_58 = nullptr;
    }
    Unk_1655080* p1 = reinterpret_cast<Unk_1655080*>(&self->field_60);
    if (self->field_60 == 1) {
        Unk_1655290(p1);
    }
    p1->Unk_1655110();
    self->field_90 = 0;
    self->field_98 = 0;
    self->field_a0 = 0;
    self->field_f0 = 0;
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(self) + 0xf4) = 0;
    *reinterpret_cast<nn::pia::Unk_165e060*>(self->field_100) = nn::pia::Unk_165e060Value<0>();
    self->field_fc = false;
    if (self->field_b8 == 0) {
        return;
    }
    nn::pia::common::Unk_16580b0* p2 = self->field_b0;
    nn::pia::common::Unk_16580b0* p3 = p2;
    while (p3 != reinterpret_cast<nn::pia::common::Unk_16580b0*>(self->field_a8)) {
        nn::pia::common::Unk_16580b0* p4 = p3->field_8;
        p3->field_0 = 0;
        p3->field_8 = nullptr;
        reinterpret_cast<nn::pia::common::Unk_16580b0*>(self->field_c0)->Unk_16580f0(reinterpret_cast<nn::pia::common::Unk_16580b0_node*>(reinterpret_cast<nn::pia::common::Unk_16580b0*>(self->field_c0)), reinterpret_cast<nn::pia::common::Unk_16580b0_node*>(self->field_d4 + reinterpret_cast<u64>(p3)));
        p3 = p4;
    }
    reinterpret_cast<nn::pia::common::Unk_16580b0*>(self->field_a8)->Unk_16580b0_init();
}

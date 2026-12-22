// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <types.h>

inline void* operator new(decltype(sizeof(0)), void* place) noexcept { return place; }

struct Unk_165c600;
namespace nn { namespace pia { namespace common { struct Unk_16580b0; } } }
namespace nn { namespace pia { namespace common { struct Unk_16580b0_node; } } }
namespace nn { namespace pia { namespace transport { struct StationLocation; } } }
struct Unk_16cbe70_Self_68 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual u32 vf9();
    u8 _8[0x10];
    u32 field_18;
};
PKMN_OFFSET_ASSERT(Unk_16cbe70_Self_68, field_18, 0x18);
struct Unk_16cbe70_Self_60;
struct Unk_16cbe70_Self {
    u64 _0[0x6];
    u64 field_30;
    u64 field_38;
    const char* field_40;
    u8 _48[0x18];
    Unk_16cbe70_Self_60* field_60;
    Unk_16cbe70_Self_68* field_68;
    u64 field_70;
};
PKMN_OFFSET_ASSERT(Unk_16cbe70_Self, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_16cbe70_Self, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_16cbe70_Self, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_16cbe70_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_16cbe70_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_16cbe70_Self, field_70, 0x70);
struct Unk_16cbe70_Self_60 {
    u64 _0[0x5];
    u8 field_28;
};
PKMN_OFFSET_ASSERT(Unk_16cbe70_Self_60, field_28, 0x28);
struct Unk_16cf110_Self_180;
struct Unk_16cf110_Self_1d0;
struct Unk_16cf110_Self_220;
struct Unk_16cf110_Self_270;
struct Unk_245cbb0 {
    virtual ~Unk_245cbb0();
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
    Unk_245cbb0() {}
    u8 _8[0x40];
    u8 field_48[0x80];
    u8 field_c8[0x80];
    u8 field_148[0x30];
    u8 field_178[0x8];
    Unk_16cf110_Self_180* field_180;
    u8 _188[0x8];
    u32 field_190;
    u8 _194[0x4];
    u8 field_198[0x14];
    s32 field_1ac;
    u8 _1b0[0x18];
    u8 field_1c8[0x8];
    Unk_16cf110_Self_1d0* field_1d0;
    u8 _1d8[0x8];
    u32 field_1e0;
    u8 _1e4[0x4];
    u8 field_1e8[0x14];
    s32 field_1fc;
    u8 _200[0x18];
    u8 field_218[0x8];
    Unk_16cf110_Self_220* field_220;
    u8 _228[0x8];
    u32 field_230;
    u8 _234[0x4];
    u8 field_238[0x14];
    s32 field_24c;
    u8 _250[0x20];
    Unk_16cf110_Self_270* field_270;
    nn::pia::common::Unk_16580b0* field_278;
    u32 field_280;
    u8 _284[0x4];
    u8 field_288[0x14];
    s32 field_29c;
    u8 _2a0[0x1530];
    u8 field_17d0[0x8];
};
PKMN_OFFSET_ASSERT(Unk_245cbb0, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_245cbb0, field_c8, 0xc8);
PKMN_OFFSET_ASSERT(Unk_245cbb0, field_148, 0x148);
PKMN_OFFSET_ASSERT(Unk_245cbb0, field_178, 0x178);
PKMN_OFFSET_ASSERT(Unk_245cbb0, field_180, 0x180);
PKMN_OFFSET_ASSERT(Unk_245cbb0, field_190, 0x190);
PKMN_OFFSET_ASSERT(Unk_245cbb0, field_198, 0x198);
PKMN_OFFSET_ASSERT(Unk_245cbb0, field_1ac, 0x1ac);
PKMN_OFFSET_ASSERT(Unk_245cbb0, field_1c8, 0x1c8);
PKMN_OFFSET_ASSERT(Unk_245cbb0, field_1d0, 0x1d0);
PKMN_OFFSET_ASSERT(Unk_245cbb0, field_1e0, 0x1e0);
PKMN_OFFSET_ASSERT(Unk_245cbb0, field_1e8, 0x1e8);
PKMN_OFFSET_ASSERT(Unk_245cbb0, field_1fc, 0x1fc);
PKMN_OFFSET_ASSERT(Unk_245cbb0, field_218, 0x218);
PKMN_OFFSET_ASSERT(Unk_245cbb0, field_220, 0x220);
PKMN_OFFSET_ASSERT(Unk_245cbb0, field_230, 0x230);
PKMN_OFFSET_ASSERT(Unk_245cbb0, field_238, 0x238);
PKMN_OFFSET_ASSERT(Unk_245cbb0, field_24c, 0x24c);
PKMN_OFFSET_ASSERT(Unk_245cbb0, field_270, 0x270);
PKMN_OFFSET_ASSERT(Unk_245cbb0, field_278, 0x278);
PKMN_OFFSET_ASSERT(Unk_245cbb0, field_280, 0x280);
PKMN_OFFSET_ASSERT(Unk_245cbb0, field_288, 0x288);
PKMN_OFFSET_ASSERT(Unk_245cbb0, field_29c, 0x29c);
PKMN_OFFSET_ASSERT(Unk_245cbb0, field_17d0, 0x17d0);
struct Unk_16cf110_Self_180_10 {
    virtual void vf0();
};
struct nn::pia::common::Unk_16580b0 {
    void Unk_1658120(nn::pia::common::Unk_16580b0_node*);
    void Unk_16580f0(nn::pia::common::Unk_16580b0_node*, nn::pia::common::Unk_16580b0_node*);
    void Unk_16580b0_init();
    u64 field_0;
    nn::pia::common::Unk_16580b0* field_8;
};
PKMN_OFFSET_ASSERT(nn::pia::common::Unk_16580b0, field_0, 0x0);
PKMN_OFFSET_ASSERT(nn::pia::common::Unk_16580b0, field_8, 0x8);
struct Unk_16cf110_Self_1d0_10 {
    virtual void vf0();
};
struct Unk_16cf110_Self_220_10 {
    virtual void vf0();
};
struct nn::pia::transport::StationLocation {
    ~StationLocation();
};
struct Unk_245c980 {
    ~Unk_245c980();
};
struct Unk_245c958 {
    ~Unk_245c958();
};
struct Unk_16cf110_Self_180 {
    u64 _0[0x2];
    u8 field_10[0x8];
};
PKMN_OFFSET_ASSERT(Unk_16cf110_Self_180, field_10, 0x10);
struct Unk_16cf110_Self_1d0 {
    u64 _0[0x2];
    u8 field_10[0x8];
};
PKMN_OFFSET_ASSERT(Unk_16cf110_Self_1d0, field_10, 0x10);
struct Unk_16cf110_Self_220 {
    u64 _0[0x2];
    u8 field_10[0x8];
};
PKMN_OFFSET_ASSERT(Unk_16cf110_Self_220, field_10, 0x10);
struct Unk_16cf110_Self_270 {
    u64 _0[0x2];
    u8 field_10[0x8];
};
PKMN_OFFSET_ASSERT(Unk_16cf110_Self_270, field_10, 0x10);
struct Unk_2460778 {
    ~Unk_2460778();
};
struct Unk_245cc48 {
    virtual ~Unk_245cc48();
    Unk_245cc48() {}
};
void Unk_16cbf30(void*);
u64* Unk_165c6b0();
void Unk_165c600_call(Unk_165c600*);
void Unk_16cb950(void*);
void Unk_16cbf90(void*);
void Unk_1655170_update(u64);

// 0x71016cbe70
u64 Unk_16cbe70(void* a0) {
    Unk_16cbe70_Self* self = static_cast<Unk_16cbe70_Self*>(a0);
    Unk_16cbe70_Self_60* p0 = self->field_60;
    const char* p1;
    u64 v1;
    if (p0 != nullptr && p0->field_28 != 0) {
        void* v0 = reinterpret_cast<void*>(&Unk_16cbf30);
        p1 = "NatDetectionJob::StepEnd";
        v1 = reinterpret_cast<u64>(v0);
    } else {
        u32 v2 = self->field_68->vf9() + self->field_68->field_18 * 0x3e8;
        u64 v3 = *Unk_165c6b0();
        s64 v4 = static_cast<s64>(static_cast<s32>(v2));
        u64 l0;
        l0 = 0;
        Unk_165c600_call(reinterpret_cast<Unk_165c600*>(&l0));
        self->field_70 = l0 + v3 * v4;
        Unk_16cb950(self->field_68);
        self->field_68->vf4();
        p1 = "NatDetectionJob::StepSend";
        v1 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_16cbf90));
    }
    self->field_30 = v1;
    self->field_38 = 0;
    self->field_40 = p1;
    return 0;
}

// 0x71016cf110
Unk_245cbb0::~Unk_245cbb0() {
    new (this) Unk_245cbb0;
    while (field_190 != 0) {
        Unk_16cf110_Self_180* p0 = field_180;
        Unk_16cf110_Self_180_10* p1 = p0 == nullptr ? nullptr : reinterpret_cast<Unk_16cf110_Self_180_10*>(p0->field_10);
        p1->vf0();
        reinterpret_cast<nn::pia::common::Unk_16580b0*>(&field_180)->Unk_1658120(reinterpret_cast<nn::pia::common::Unk_16580b0_node*>(reinterpret_cast<u8*>(p1) - 0x10));
        reinterpret_cast<nn::pia::common::Unk_16580b0*>(field_198)->Unk_16580f0(reinterpret_cast<nn::pia::common::Unk_16580b0_node*>(reinterpret_cast<nn::pia::common::Unk_16580b0*>(field_198)), reinterpret_cast<nn::pia::common::Unk_16580b0_node*>(reinterpret_cast<u8*>(p1) - 0x10 + field_1ac));
    }
    while (field_1e0 != 0) {
        Unk_16cf110_Self_1d0* p2 = field_1d0;
        Unk_16cf110_Self_1d0_10* p3 = p2 == nullptr ? nullptr : reinterpret_cast<Unk_16cf110_Self_1d0_10*>(p2->field_10);
        p3->vf0();
        reinterpret_cast<nn::pia::common::Unk_16580b0*>(&field_1d0)->Unk_1658120(reinterpret_cast<nn::pia::common::Unk_16580b0_node*>(reinterpret_cast<u8*>(p3) - 0x10));
        reinterpret_cast<nn::pia::common::Unk_16580b0*>(field_1e8)->Unk_16580f0(reinterpret_cast<nn::pia::common::Unk_16580b0_node*>(reinterpret_cast<nn::pia::common::Unk_16580b0*>(field_1e8)), reinterpret_cast<nn::pia::common::Unk_16580b0_node*>(reinterpret_cast<u8*>(p3) - 0x10 + field_1fc));
    }
    while (field_230 != 0) {
        Unk_16cf110_Self_220* p4 = field_220;
        Unk_16cf110_Self_220_10* p5 = p4 == nullptr ? nullptr : reinterpret_cast<Unk_16cf110_Self_220_10*>(p4->field_10);
        p5->vf0();
        reinterpret_cast<nn::pia::common::Unk_16580b0*>(&field_220)->Unk_1658120(reinterpret_cast<nn::pia::common::Unk_16580b0_node*>(reinterpret_cast<u8*>(p5) - 0x10));
        reinterpret_cast<nn::pia::common::Unk_16580b0*>(field_238)->Unk_16580f0(reinterpret_cast<nn::pia::common::Unk_16580b0_node*>(reinterpret_cast<nn::pia::common::Unk_16580b0*>(field_238)), reinterpret_cast<nn::pia::common::Unk_16580b0_node*>(reinterpret_cast<u8*>(p5) - 0x10 + field_24c));
    }
    Unk_245c958* p6 = reinterpret_cast<Unk_245c958*>(field_178);
    Unk_245c980* p7 = reinterpret_cast<Unk_245c980*>(field_1c8);
    Unk_245c980* p8 = reinterpret_cast<Unk_245c980*>(field_218);
    while (field_280 != 0) {
        Unk_16cf110_Self_270* p9 = field_270;
        nn::pia::transport::StationLocation* p10 = p9 == nullptr ? nullptr : reinterpret_cast<nn::pia::transport::StationLocation*>(p9->field_10);
        void* p11 = reinterpret_cast<u8*>(p10) - 0x10;
        p10->~StationLocation();
        reinterpret_cast<nn::pia::common::Unk_16580b0*>(&field_270)->Unk_1658120(static_cast<nn::pia::common::Unk_16580b0_node*>(p11));
        reinterpret_cast<nn::pia::common::Unk_16580b0*>(field_288)->Unk_16580f0(reinterpret_cast<nn::pia::common::Unk_16580b0_node*>(reinterpret_cast<nn::pia::common::Unk_16580b0*>(field_288)), reinterpret_cast<nn::pia::common::Unk_16580b0_node*>(static_cast<u8*>(p11) + field_29c));
    }
    reinterpret_cast<nn::pia::transport::StationLocation*>(field_17d0)->~StationLocation();
    new (reinterpret_cast<u8*>(this) + 0x268) Unk_245cc48;
    nn::pia::common::Unk_16580b0* p12 = field_278;
    nn::pia::common::Unk_16580b0* p13 = p12;
    while (p13 != reinterpret_cast<nn::pia::common::Unk_16580b0*>(&field_270)) {
        nn::pia::common::Unk_16580b0* p14 = p13->field_8;
        p13->field_0 = 0;
        p13->field_8 = nullptr;
        reinterpret_cast<nn::pia::common::Unk_16580b0*>(field_288)->Unk_16580f0(reinterpret_cast<nn::pia::common::Unk_16580b0_node*>(reinterpret_cast<nn::pia::common::Unk_16580b0*>(field_288)), reinterpret_cast<nn::pia::common::Unk_16580b0_node*>(static_cast<u8*>(reinterpret_cast<void*>(static_cast<u64>(field_29c))) + reinterpret_cast<u64>(p13)));
        p13 = p14;
    }
    reinterpret_cast<nn::pia::common::Unk_16580b0*>(&field_270)->Unk_16580b0_init();
    p8->~Unk_245c980();
    p7->~Unk_245c980();
    p6->~Unk_245c958();
    Unk_1655170_update(reinterpret_cast<u64>(field_148));
    reinterpret_cast<nn::pia::transport::StationLocation*>(field_c8)->~StationLocation();
    reinterpret_cast<nn::pia::transport::StationLocation*>(field_48)->~StationLocation();
    reinterpret_cast<Unk_2460778*>(this)->~Unk_2460778();
}

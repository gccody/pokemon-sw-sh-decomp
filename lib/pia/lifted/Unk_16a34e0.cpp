// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <pia/common/Unk_165e060.h>
#include <types.h>

inline void* operator new(decltype(sizeof(0)), void* place) noexcept { return place; }

struct Unk_1655190;
struct Unk_16a8390;
struct Unk_16b6db0;
namespace nn { namespace pia { struct Unk_1652c70; } }
namespace nn { namespace pia { namespace common { struct StepSequenceJob; } } }
namespace nn { namespace pia { namespace common { struct Unk_1655760; } } }
struct nn::pia::common::Unk_1655760 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2(u32);
    u32 Unk_1655950();
    u8 _8[0x28];
    u64 field_30;
    u64 field_38;
    u64 field_40;
    u8 _48[0x10];
    u64 field_58;
    s32 field_60;
    u8 _64[0x4];
    void* field_68;
};
PKMN_OFFSET_ASSERT(nn::pia::common::Unk_1655760, field_30, 0x30);
PKMN_OFFSET_ASSERT(nn::pia::common::Unk_1655760, field_38, 0x38);
PKMN_OFFSET_ASSERT(nn::pia::common::Unk_1655760, field_40, 0x40);
PKMN_OFFSET_ASSERT(nn::pia::common::Unk_1655760, field_58, 0x58);
PKMN_OFFSET_ASSERT(nn::pia::common::Unk_1655760, field_60, 0x60);
PKMN_OFFSET_ASSERT(nn::pia::common::Unk_1655760, field_68, 0x68);
struct Unk_27fb2d8_Data_0_20 {
    u8 _0[0x48];
    u8 field_48;
    u8 _49[0xab];
    u8 field_f4;
};
PKMN_OFFSET_ASSERT(Unk_27fb2d8_Data_0_20, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_27fb2d8_Data_0_20, field_f4, 0xf4);
struct Unk_27fb2d8_Data_0_38 {
    u8 _0[0x48];
    u8 field_48;
    u8 _49[0x3b];
    u8 field_84;
};
PKMN_OFFSET_ASSERT(Unk_27fb2d8_Data_0_38, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_27fb2d8_Data_0_38, field_84, 0x84);
struct Unk_27fb2d8_Data_0 {
    u8 _0[0x20];
    Unk_27fb2d8_Data_0_20* field_20;
    u8 _28[0x10];
    Unk_27fb2d8_Data_0_38* field_38;
};
PKMN_OFFSET_ASSERT(Unk_27fb2d8_Data_0, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_27fb2d8_Data_0, field_38, 0x38);
struct Unk_27fa890_Data_0 {
    u8 _0[0x30];
    u64 field_30;
};
PKMN_OFFSET_ASSERT(Unk_27fa890_Data_0, field_30, 0x30);
struct Unk_1655080 {
    void Unk_1655110();
};
struct Unk_16a6320_Self {
    u8 _0[0xe8];
    u32 field_e8;
    u8 _ec[0x2c];
    u32 field_118;
};
PKMN_OFFSET_ASSERT(Unk_16a6320_Self, field_e8, 0xe8);
PKMN_OFFSET_ASSERT(Unk_16a6320_Self, field_118, 0x118);
struct nn::pia::common::StepSequenceJob {
    ~StepSequenceJob();
    u8 _0[0x78];
    void* field_78;
    void* field_80;
    void* field_88;
    u8 _90[0x8];
    u8 field_98[0x8];
};
PKMN_OFFSET_ASSERT(nn::pia::common::StepSequenceJob, field_78, 0x78);
PKMN_OFFSET_ASSERT(nn::pia::common::StepSequenceJob, field_80, 0x80);
PKMN_OFFSET_ASSERT(nn::pia::common::StepSequenceJob, field_88, 0x88);
PKMN_OFFSET_ASSERT(nn::pia::common::StepSequenceJob, field_98, 0x98);
struct nn::pia::Unk_1652c70 {
    ~Unk_1652c70();
};
struct Unk_245c1c8 {
    virtual ~Unk_245c1c8();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    Unk_245c1c8() {}
};
struct Unk_24570f8 {
    virtual ~Unk_24570f8();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    Unk_24570f8() {}
};
void Unk_1655190_update(Unk_1655190*);
u64* Unk_165c6b0();
void Unk_16a6900_call(void*, u32);
void Unk_16a3600(void*);
struct Unk_16bcaa0_Job;
void Unk_16bcaa0(Unk_16bcaa0_Job*);
void Unk_16b6db0_call(Unk_16b6db0*);
extern Unk_27fa890_Data_0* Unk_27fa890;
extern Unk_27fb2d8_Data_0* Unk_27fb2d8;
nn::pia::Unk_165e060 Unk_16a6200(Unk_16a8390*, Unk_1655080*);
void Unk_17163e0(void*);
void Unk_1716390(void*);

// 0x71016a34e0
bool Unk_16a34e0(void* a0, void* a1) {
    u32 r0 = static_cast<nn::pia::common::Unk_1655760*>(a0)->Unk_1655950();
    if (r0 == 4 || static_cast<nn::pia::common::Unk_1655760*>(a0)->Unk_1655950() == 1 || static_cast<nn::pia::common::Unk_1655760*>(a0)->Unk_1655950() == 3) {
        return false;
    }
    if (a1 != nullptr) {
        static_cast<nn::pia::common::Unk_1655760*>(a0)->field_68 = a1;
        Unk_1655190_update(static_cast<Unk_1655190*>(a1));
    }
    Unk_27fa890_Data_0* p0 = Unk_27fa890;
    s32 v0 = static_cast<nn::pia::common::Unk_1655760*>(a0)->field_60;
    u64 v1 = *Unk_165c6b0();
    u64 v2 = p0->field_30;
    static_cast<nn::pia::common::Unk_1655760*>(a0)->field_58 = v2 + v1 * v0;
    Unk_27fb2d8_Data_0* p1 = Unk_27fb2d8;
    Unk_16a6900_call(p1, 2);
    static_cast<nn::pia::common::Unk_1655760*>(a0)->vf2(1);
    static_cast<nn::pia::common::Unk_1655760*>(a0)->field_30 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_16a3600));
    static_cast<nn::pia::common::Unk_1655760*>(a0)->field_38 = 0;
    static_cast<nn::pia::common::Unk_1655760*>(a0)->field_40 = reinterpret_cast<u64>("LeaveMeshJob::SendLeaveRequest");
    Unk_27fb2d8_Data_0* p2 = Unk_27fb2d8;
    Unk_27fb2d8_Data_0_20* p3 = p2->field_20;
    u8 v3 = p3->field_f4;
    Unk_27fb2d8_Data_0* p5;
    if (v3 != 0) {
        Unk_16bcaa0(reinterpret_cast<Unk_16bcaa0_Job*>(p3));
        p3->field_48 = 1;
        Unk_27fb2d8_Data_0* p4 = Unk_27fb2d8;
        p5 = p4;
    } else {
        p5 = p2;
    }
    Unk_27fb2d8_Data_0_38* p6 = p5->field_38;
    if (p6 == nullptr) {
        return true;
    }
    u8 v4 = p6->field_84;
    if (v4 == 0) {
        return true;
    }
    Unk_16b6db0_call(reinterpret_cast<Unk_16b6db0*>(p6));
    p6->field_48 = 1;
    return true;
}

// 0x71016a6320
nn::pia::Unk_165e060 Unk_16a6320(Unk_16a8390* a0) {
    Unk_16a6320_Self* self = reinterpret_cast<Unk_16a6320_Self*>(a0);
    if (self->field_e8 == 1) {
        return nn::pia::Unk_165e060Value<0x10c08>();
    }
    if (self->field_118 != 0) {
        reinterpret_cast<Unk_1655080*>(&self->field_e8)->Unk_1655110();
        self->field_118 = 0;
    }
    nn::pia::Unk_165e060 l0 = Unk_16a6200(reinterpret_cast<Unk_16a8390*>(self), reinterpret_cast<Unk_1655080*>(&self->field_e8));
    if (l0.m_Value == 0) {
        self->field_118 = 1;
        return l0;
    }
    return l0;
}

// 0x71016b7d00
void Unk_16b7d00(void* a0) {
    void* p0 = static_cast<nn::pia::common::StepSequenceJob*>(a0)->field_78;
    new (a0) Unk_245c1c8;
    if (p0 != nullptr) {
        Unk_17163e0(p0);
        Unk_1716390(p0);
    }
    void* p1 = static_cast<nn::pia::common::StepSequenceJob*>(a0)->field_80;
    if (p1 != nullptr) {
        Unk_17163e0(p1);
        Unk_1716390(p1);
    }
    void* p2 = static_cast<nn::pia::common::StepSequenceJob*>(a0)->field_88;
    if (p2 != nullptr) {
        Unk_17163e0(p2);
        Unk_1716390(p2);
    }
    new (static_cast<u8*>(a0) + 0x90) Unk_24570f8;
    reinterpret_cast<nn::pia::Unk_1652c70*>(static_cast<nn::pia::common::StepSequenceJob*>(a0)->field_98)->~Unk_1652c70();
    static_cast<nn::pia::common::StepSequenceJob*>(a0)->~StepSequenceJob();
}

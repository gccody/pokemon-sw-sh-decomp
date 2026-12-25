// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <types.h>

inline void* operator new(decltype(sizeof(0)), void* place) noexcept { return place; }

struct Unk_16a7a50;
struct Unk_16a8300;
struct Unk_174de50;
namespace nn { namespace pia { namespace common { struct StepSequenceJob; } } }
namespace nn { namespace pia { namespace common { struct Unk_1655760; } } }
struct Unk_27fb2d8_Data_0_120;
struct Unk_27fb2d8_Data_0 {
    u64 _0[0x4];
    void* field_20;
    u8 _28[0x8];
    nn::pia::common::Unk_1655760* field_30;
    u8 _38[0x78];
    u32 field_b0;
    u32 field_b4;
    u8 _b8[0x68];
    Unk_27fb2d8_Data_0_120* field_120;
};
PKMN_OFFSET_ASSERT(Unk_27fb2d8_Data_0, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_27fb2d8_Data_0, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_27fb2d8_Data_0, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_27fb2d8_Data_0, field_b4, 0xb4);
PKMN_OFFSET_ASSERT(Unk_27fb2d8_Data_0, field_120, 0x120);
struct Unk_16a7f80_Local30 {
    u32 field_0;
    u8 field_4;
    u8 _5[0x3];
    u64 field_8;
};
PKMN_OFFSET_ASSERT(Unk_16a7f80_Local30, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_16a7f80_Local30, field_4, 0x4);
PKMN_OFFSET_ASSERT(Unk_16a7f80_Local30, field_8, 0x8);
struct Unk_27fb2d8_Data_0_120 {
    virtual void vf0();
    virtual void vf1();
    virtual u64 vf2(void*);
};
struct Unk_16ad4d0_Result1;
struct Unk_174de50_Result {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual Unk_16ad4d0_Result1* vf9(u32);
    u8 _8[0x90];
    u64 field_98;
};
PKMN_OFFSET_ASSERT(Unk_174de50_Result, field_98, 0x98);
struct nn::pia::common::Unk_1655760 {
    void Unk_1655850(bool);
};
struct Unk_16a8300_Result {
    u32 _0[0x21];
    u8 field_84;
};
PKMN_OFFSET_ASSERT(Unk_16a8300_Result, field_84, 0x84);
struct Unk_16ad4d0_Result1 {
    u64 _0[0x7];
    u8 field_38;
};
PKMN_OFFSET_ASSERT(Unk_16ad4d0_Result1, field_38, 0x38);
struct Unk_16ad4d0_Arg1_0 {
    u8 _0[0x1];
    u8 field_1;
};
PKMN_OFFSET_ASSERT(Unk_16ad4d0_Arg1_0, field_1, 0x1);
struct nn::pia::common::StepSequenceJob {
    ~StepSequenceJob();
    u64 _0[0xf];
    u32* field_78;
};
PKMN_OFFSET_ASSERT(nn::pia::common::StepSequenceJob, field_78, 0x78);
struct Unk_245c058 {
    virtual ~Unk_245c058();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    Unk_245c058() {}
};
void Unk_16a7d00(void*, u32, u8);
void* Unk_16a51f0(void*);
extern Unk_27fb2d8_Data_0* Unk_27fb2d8;
Unk_174de50_Result* Unk_174de50_get(const Unk_174de50*);
u32 Unk_16a7a50_get(const Unk_16a7a50*);
Unk_16a8300_Result* Unk_16a8300_get(const Unk_16a8300*);
bool Unk_16b54b0(void*);
extern void* Unk_27fc2d8;
struct Unk_1655080;
void Unk_1655290(Unk_1655080*);
void Unk_1655170_update(u64);
void Unk_1716390(void*);
u8 Unk_16bcb70(void*, u64);

// 0x71016a7f80
void* Unk_16a7f80(void*, u64 a1) {
    Unk_27fb2d8_Data_0* p0 = Unk_27fb2d8;
    p0->field_b4 = static_cast<u32>(a1);
    if (static_cast<u32>(a1) == 9) {
        if (p0->field_b0 != 0) {
            p0->field_b0 = 0;
            Unk_27fb2d8_Data_0_120* p1 = p0->field_120;
            if (p1 != nullptr) {
                Unk_16a7f80_Local30 l0;
                l0.field_0 = 0x12;
                l0.field_4 = -3;
                l0.field_8 = 0;
                return reinterpret_cast<void*>(p1->vf2(&l0));
            }
            return p1;
        }
        return p0;
    }
    Unk_16a7d00(p0, a1, 1);
    return Unk_16a51f0(Unk_27fb2d8);
}

// 0x71016ad4d0
void Unk_16ad4d0(void*, void* a1) {
    Unk_16ad4d0_Arg1_0** p1_ = static_cast<Unk_16ad4d0_Arg1_0**>(a1);
    Unk_174de50_Result* r0 = Unk_174de50_get(static_cast<const Unk_174de50*>(Unk_27fc2d8));
    if (r0->field_98 == 0) {
        return;
    }
    u8 v0 = (*p1_)->field_1;
    Unk_16ad4d0_Result1* r1 = r0->vf9(Unk_16a7a50_get(reinterpret_cast<const Unk_16a7a50*>(Unk_27fb2d8)));
    if (r1 != nullptr) {
        if (r1->field_38 != v0) {
            return;
        }
    } else {
        if (Unk_16a8300_get(reinterpret_cast<const Unk_16a8300*>(Unk_27fb2d8))->field_84 == 0) {
            return;
        }
    }
    nn::pia::common::Unk_1655760* p0 = Unk_27fb2d8->field_30;
    if (!Unk_16b54b0(p0)) {
        return;
    }
    p0->Unk_1655850(false);
}

// 0x71016b47e0
void Unk_16b47e0(void* a0) {
    u32* p0 = static_cast<nn::pia::common::StepSequenceJob*>(a0)->field_78;
    new (a0) Unk_245c058;
    if (p0 != nullptr) {
        u32* p2;
        if (*p0 == 1) {
            Unk_1655290(reinterpret_cast<Unk_1655080*>(p0));
            u32* p1 = static_cast<nn::pia::common::StepSequenceJob*>(a0)->field_78;
            if (p1 == nullptr) {
                static_cast<nn::pia::common::StepSequenceJob*>(a0)->field_78 = nullptr;
                static_cast<nn::pia::common::StepSequenceJob*>(a0)->~StepSequenceJob();
                return;
            }
            p2 = p1;
        } else {
            p2 = p0;
        }
        Unk_1655170_update(reinterpret_cast<u64>(p2));
        Unk_1716390(p2);
        static_cast<nn::pia::common::StepSequenceJob*>(a0)->field_78 = nullptr;
    }
    static_cast<nn::pia::common::StepSequenceJob*>(a0)->~StepSequenceJob();
}

// 0x71016b7af0
u8 Unk_16b7af0(u64, u64 a1) {
    return Unk_16bcb70(Unk_27fb2d8->field_20, a1);
}

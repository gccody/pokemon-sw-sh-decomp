// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_16a7a50;
struct Unk_16a8380;
struct Unk_174de50;
namespace nn { namespace pia { struct Unk_165fb30; } }
struct Unk_16ad2d0_Result1;
struct Unk_174de50_Result_98;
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
    virtual Unk_16ad2d0_Result1* vf9(u32);
    u8 _8[0x90];
    Unk_174de50_Result_98* field_98;
};
PKMN_OFFSET_ASSERT(Unk_174de50_Result, field_98, 0x98);
struct nn::pia::Unk_165fb30 {
    bool Unk_165fd40(const nn::pia::Unk_165fb30&) const;
};
struct Unk_16ad2d0_Arg1 {
    void* field_0;
    u32 field_8;
    u8 _c[0xc];
    u8 field_18[0x8];
};
PKMN_OFFSET_ASSERT(Unk_16ad2d0_Arg1, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_16ad2d0_Arg1, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_16ad2d0_Arg1, field_18, 0x18);
struct Unk_16ad2d0_Self_50;
struct Unk_16ad2d0_Self {
    u8 _0[0x50];
    Unk_16ad2d0_Self_50* field_50;
};
PKMN_OFFSET_ASSERT(Unk_16ad2d0_Self, field_50, 0x50);
struct Unk_16ad2d0_Self_50 {
    u8 _0[0x80];
    u8 field_80;
};
PKMN_OFFSET_ASSERT(Unk_16ad2d0_Self_50, field_80, 0x80);
struct Unk_174de50_Result_98 {
    u8 _0[0x98];
    void* field_98;
};
PKMN_OFFSET_ASSERT(Unk_174de50_Result_98, field_98, 0x98);
struct Unk_16ad2d0_Result1 {
    u8 _0[0x10];
    u8 field_10[0x8];
};
PKMN_OFFSET_ASSERT(Unk_16ad2d0_Result1, field_10, 0x10);
Unk_174de50_Result* Unk_174de50_get(const Unk_174de50*);
u32 Unk_16c1140(void*, u64, u32);
void* Unk_16a8380_get(const Unk_16a8380*);
u32 Unk_16a7a50_get(const Unk_16a7a50*);
bool Unk_16a02d0(void*, void*, u32);
void Unk_16b2800(void*, u32, u64);
extern void* Unk_27fc2d8;
extern void* Unk_27fb2d8;

// 0x71016ad2d0
void Unk_16ad2d0(void* a0, void* a1) {
    Unk_16ad2d0_Self* self = static_cast<Unk_16ad2d0_Self*>(a0);
    Unk_16ad2d0_Arg1* p1_ = static_cast<Unk_16ad2d0_Arg1*>(a1);
    Unk_174de50_Result* r0 = Unk_174de50_get(static_cast<const Unk_174de50*>(Unk_27fc2d8));
    Unk_174de50_Result_98* p0 = r0->field_98;
    if (p0 == nullptr) {
        return;
    }
    void* p1 = p1_->field_0;
    u32 r1 = Unk_16c1140(Unk_16a8380_get(static_cast<const Unk_16a8380*>(Unk_27fb2d8)), reinterpret_cast<u64>(p1), p1_->field_8);
    Unk_16ad2d0_Self_50* p2 = self->field_50;
    void* p4;
    nn::pia::Unk_165fb30* p5;
    if (p2 != nullptr) {
        if (p2->field_80 != 0) {
            Unk_16ad2d0_Result1* r2 = r0->vf9(Unk_16a7a50_get(static_cast<const Unk_16a7a50*>(Unk_27fb2d8)));
            if (r2 != nullptr && reinterpret_cast<nn::pia::Unk_165fb30*>(r2->field_10)->Unk_165fd40(*reinterpret_cast<nn::pia::Unk_165fb30*>(p1_->field_18)) && Unk_16a02d0(p2, p1, p1_->field_8)) {
                void* p3 = p0->field_98;
                p4 = p3;
                p5 = reinterpret_cast<nn::pia::Unk_165fb30*>(r2->field_10);
                Unk_16b2800(p4, r1, reinterpret_cast<u64>(p5));
                return;
            }
        }
        return;
    }
    void* p6 = p0->field_98;
    p4 = p6;
    p5 = reinterpret_cast<nn::pia::Unk_165fb30*>(p1_->field_18);
    Unk_16b2800(p4, r1, reinterpret_cast<u64>(p5));
}

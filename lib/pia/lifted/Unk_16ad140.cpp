// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <types.h>

inline void* operator new(decltype(sizeof(0)), void* place) noexcept { return place; }

struct Unk_16a8380;
struct Unk_174de50;
namespace nn { namespace pia { struct Unk_1652c70; } }
namespace nn { namespace pia { struct Unk_165fb30; } }
namespace nn { namespace pia { namespace common { struct Unk_1655760; } } }
struct nn::pia::common::Unk_1655760 {
    u32 Unk_1655950();
    u32 _0[0x19];
    u32 field_64;
    u8 _68[0x51];
    u8 field_b9;
};
PKMN_OFFSET_ASSERT(nn::pia::common::Unk_1655760, field_64, 0x64);
PKMN_OFFSET_ASSERT(nn::pia::common::Unk_1655760, field_b9, 0xb9);
struct nn::pia::Unk_165fb30 {
    Unk_165fb30(const nn::pia::Unk_165fb30&);
    Unk_165fb30() {}
    u64 _0[0x1];
    u8 field_8[0x20];
};
PKMN_OFFSET_ASSERT(nn::pia::Unk_165fb30, field_8, 0x8);
struct Unk_16ad140_Result1;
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
    virtual void vf9();
    virtual void vf10();
    virtual Unk_16ad140_Result1* vf11(void*);
    u8 _8[0x90];
    Unk_174de50_Result_98* field_98;
};
PKMN_OFFSET_ASSERT(Unk_174de50_Result, field_98, 0x98);
struct Unk_16ad140_Result1 {
    u64 _0[0x7];
    u8 field_38;
    u8 _39[0x4f];
    u64 field_88;
};
PKMN_OFFSET_ASSERT(Unk_16ad140_Result1, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_16ad140_Result1, field_88, 0x88);
struct nn::pia::Unk_1652c70 {
    ~Unk_1652c70();
};
struct Unk_16ad140_Result2 {
    u64 _0[0x11];
    u64 field_88;
};
PKMN_OFFSET_ASSERT(Unk_16ad140_Result2, field_88, 0x88);
struct Unk_16ad140_Arg1_0;
struct Unk_16ad140_Arg1 {
    Unk_16ad140_Arg1_0* field_0;
    u32 field_8;
    u8 _c[0xc];
    u8 field_18[0x8];
};
PKMN_OFFSET_ASSERT(Unk_16ad140_Arg1, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_16ad140_Arg1, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_16ad140_Arg1, field_18, 0x18);
struct Unk_16ad140_Self {
    u64 _0[0x9];
    nn::pia::common::Unk_1655760* field_48;
};
PKMN_OFFSET_ASSERT(Unk_16ad140_Self, field_48, 0x48);
struct Unk_16ad140_Arg1_0 {
    u8 _0[0x1];
    u8 field_1;
};
PKMN_OFFSET_ASSERT(Unk_16ad140_Arg1_0, field_1, 0x1);
struct Unk_174de50_Result_98 {
    u64 _0[0x13];
    void* field_98;
};
PKMN_OFFSET_ASSERT(Unk_174de50_Result_98, field_98, 0x98);
struct Unk_24570f8 {
    virtual ~Unk_24570f8();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    Unk_24570f8() {}
};
Unk_174de50_Result* Unk_174de50_get(const Unk_174de50*);
u32 Unk_16c1140(void*, u64, u32);
void* Unk_16a8380_get(const Unk_16a8380*);
void Unk_16b8760(void*, void*);
void Unk_16b2800(void*, u32, u64);
void Unk_16558d0(void*, bool);
extern u64* Unk_27fc2d8;
extern void* Unk_27fb2d8;

// 0x71016ad140
void Unk_16ad140(void* a0, void* a1) {
    Unk_16ad140_Self* self = static_cast<Unk_16ad140_Self*>(a0);
    Unk_16ad140_Arg1* p1_ = static_cast<Unk_16ad140_Arg1*>(a1);
    Unk_174de50_Result* r0 = Unk_174de50_get(reinterpret_cast<const Unk_174de50*>(Unk_27fc2d8));
    Unk_174de50_Result_98* p0 = r0->field_98;
    if (p0 == nullptr) {
        return;
    }
    Unk_16ad140_Arg1_0* p1 = p1_->field_0;
    u32 r1 = Unk_16c1140(Unk_16a8380_get(static_cast<const Unk_16a8380*>(Unk_27fb2d8)), reinterpret_cast<u64>(p1), p1_->field_8);
    nn::pia::common::Unk_1655760* p2 = self->field_48;
    if (p2 == nullptr) {
        return;
    }
    if (p2->field_b9 == 0) {
        if (p2->Unk_1655950() == 2) {
            nn::pia::Unk_165fb30 l0(*reinterpret_cast<nn::pia::Unk_165fb30*>(p1_->field_18));
            Unk_16ad140_Result1* r2 = r0->vf11(&l0);
            if (r2 != nullptr && r2->field_38 == 0xfd && p1->field_1 == 0xfd) {
                r2->field_88 = *Unk_27fc2d8;
                Unk_16b8760(p2, &l0);
                p2->field_64 = r1;
                Unk_16b2800(p0->field_98, r1, reinterpret_cast<u64>(&l0));
                Unk_16558d0(p2, false);
            }
            new (&l0) Unk_24570f8;
            reinterpret_cast<nn::pia::Unk_1652c70*>(l0.field_8)->~Unk_1652c70();
            return;
        }
        if (p2->field_b9 == 0) {
            return;
        }
    }
    if (p2->field_64 != r1) {
        return;
    }
    Unk_16b2800(p0->field_98, r1, reinterpret_cast<u64>(p1_->field_18));
    Unk_16ad140_Result2* r3 = reinterpret_cast<Unk_16ad140_Result2*>(r0->vf11(p1_->field_18));
    if (r3 == nullptr) {
        return;
    }
    r3->field_88 = *Unk_27fc2d8;
}

// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <pia/common/Unk_165e060.h>

struct Unk_16a7a50;
struct Unk_16a7b10;
struct Unk_174de50;
namespace nn { namespace pia { namespace transport { struct Protocol; } } }
namespace nn { namespace pia { namespace transport { struct Unk_173d270_arg1; } } }
struct nn::pia::transport::Protocol {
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
    virtual nn::pia::Unk_165e060 vf10(const nn::pia::transport::Unk_173d270_arg1*);
    virtual void vf11();
    virtual u64 vf12();
    u8 _8[0x30];
    u8 field_38;
    u8 _39[0x2f];
    bool field_68;
};
PKMN_OFFSET_ASSERT(nn::pia::transport::Protocol, field_38, 0x38);
PKMN_OFFSET_ASSERT(nn::pia::transport::Protocol, field_68, 0x68);
struct Unk_16c26b0_Result1;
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
    virtual Unk_16c26b0_Result1* vf11(void*);
};
struct Unk_16c26b0_Result1 {
    u64 _0[0x7];
    u8 field_38;
    u8 _39[0x7];
    u64 field_40;
};
PKMN_OFFSET_ASSERT(Unk_16c26b0_Result1, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_16c26b0_Result1, field_40, 0x40);
struct Unk_16c26b0_Arg1 {
    u32 field_0;
    u8 _4[0x4];
    u8 field_8[0x8];
};
PKMN_OFFSET_ASSERT(Unk_16c26b0_Arg1, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_16c26b0_Arg1, field_8, 0x8);
Unk_174de50_Result* Unk_174de50_get(const Unk_174de50*);
bool Unk_16a7b10_check(const Unk_16a7b10*);
u8 Unk_16a7a50_get(const Unk_16a7a50*);
extern void* Unk_27fc2d8;
extern void* Unk_27fb2d8;

// 0x71016c26b0
nn::pia::Unk_165e060 Unk_16c26b0(void* a0, void* a1) {
    Unk_16c26b0_Arg1* p1_ = static_cast<Unk_16c26b0_Arg1*>(a1);
    {
        nn::pia::Unk_165e060 l0 = static_cast<nn::pia::transport::Protocol*>(a0)->nn::pia::transport::Protocol::vf10(reinterpret_cast<const nn::pia::transport::Unk_173d270_arg1*>(p1_));
    }
    Unk_174de50_Result* r0 = Unk_174de50_get(static_cast<const Unk_174de50*>(Unk_27fc2d8));
    Unk_16c26b0_Result1* r1 = r0->vf11(p1_->field_8);
    if (static_cast<nn::pia::transport::Protocol*>(a0)->field_38 == 0xfd) {
        return nn::pia::Unk_165e060Value<0>();
    }
    if (static_cast<nn::pia::transport::Protocol*>(a0)->vf12() == r1->field_40) {
        return nn::pia::Unk_165e060Value<0>();
    }
    if (r1->field_38 >= 0x20) {
        return nn::pia::Unk_165e060Value<0x10c07>();
    }
    void* p0 = Unk_27fb2d8;
    if (p0 != nullptr) {
        if (!Unk_16a7b10_check(static_cast<const Unk_16a7b10*>(p0))) {
            u32 v0 = p1_->field_0;
            if (v0 != 2) {
                if (v0 == 0) {
                    u8 v1 = r1->field_38;
                    if (v1 == Unk_16a7a50_get(static_cast<const Unk_16a7a50*>(p0))) {
                        *reinterpret_cast<u16*>(reinterpret_cast<u8*>(static_cast<nn::pia::transport::Protocol*>(a0)) + 0x68) = 1;
                        return nn::pia::Unk_165e060Value<0>();
                    }
                    return nn::pia::Unk_165e060Value<0>();
                }
                if (v0 != 1) {
                    return nn::pia::Unk_165e060Value<0x10c07>();
                }
                u8 v2 = r1->field_38;
                if (v2 == Unk_16a7a50_get(static_cast<const Unk_16a7a50*>(p0))) {
                    static_cast<nn::pia::transport::Protocol*>(a0)->field_68 = false;
                    return nn::pia::Unk_165e060Value<0>();
                }
                return nn::pia::Unk_165e060Value<0>();
            }
            return nn::pia::Unk_165e060Value<0>();
        }
        return nn::pia::Unk_165e060Value<0>();
    }
    return nn::pia::Unk_165e060Value<0x10c08>();
}

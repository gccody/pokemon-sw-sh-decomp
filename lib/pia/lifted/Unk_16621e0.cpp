// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <pia/common/Unk_165e060.h>
#include <pia/common/Unk_23a2c98.h>

struct Unk_1667420;
struct Unk_16a80b0;
namespace nn { namespace pia { struct Unk_1652c70; } }
struct nn::pia::Unk_1652c70 {
    void Unk_1652fe0(Unk_23a2c98*) const;
    bool Unk_1652f60() const;
    void operator=(const nn::pia::Unk_1652c70&);
    u64 _0[0x4];
    u64 field_20;
    u8 field_28;
};
PKMN_OFFSET_ASSERT(nn::pia::Unk_1652c70, field_20, 0x20);
PKMN_OFFSET_ASSERT(nn::pia::Unk_1652c70, field_28, 0x28);
struct Unk_16621e0_Self {
    void* field_0;
    u8 field_8[0x20];
    u64 field_28;
    u8 field_30;
};
PKMN_OFFSET_ASSERT(Unk_16621e0_Self, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_16621e0_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_16621e0_Self, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_16621e0_Self, field_30, 0x30);
struct Unk_24582a8 {
    nn::pia::Unk_165e060 vf4(void*);
};
struct Unk_2458520 {
    Unk_2458520();
    u64 _0[0x3];
    u32 field_18;
    u8 _1c[0x4];
};
PKMN_OFFSET_ASSERT(Unk_2458520, field_18, 0x18);
struct Unk_1674220_S0 {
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
    virtual void vf24();
    virtual void vf25();
    virtual void vf26();
    virtual void vf27();
    virtual bool vf28();
};
struct Unk_1674220_Arg1 {
    void* field_0;
    u16 field_8;
};
PKMN_OFFSET_ASSERT(Unk_1674220_Arg1, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_1674220_Arg1, field_8, 0x8);
struct Unk_27fc0a8_Data_0 {
    u8 _0[0x162];
    u8 field_162;
};
PKMN_OFFSET_ASSERT(Unk_27fc0a8_Data_0, field_162, 0x162);
struct Unk_1674220_Arg2 {
    u64 _0[0x1];
    u8 field_8[0x8];
};
PKMN_OFFSET_ASSERT(Unk_1674220_Arg2, field_8, 0x8);
struct Unk_2458590 {
    Unk_2458590();
    u64 _0[0x3];
    u32 field_18;
    u8 _1c[0x4];
};
PKMN_OFFSET_ASSERT(Unk_2458590, field_18, 0x18);
struct Unk_1674580_S0 {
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
    virtual void vf24();
    virtual void vf25();
    virtual void vf26();
    virtual void vf27();
    virtual bool vf28();
};
struct Unk_1674580_Arg1 {
    void* field_0;
    u16 field_8;
};
PKMN_OFFSET_ASSERT(Unk_1674580_Arg1, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_1674580_Arg1, field_8, 0x8);
struct Unk_1674580_Arg2 {
    u64 _0[0x1];
    u8 field_8[0x8];
};
PKMN_OFFSET_ASSERT(Unk_1674580_Arg2, field_8, 0x8);
struct Unk_2458878 {
    nn::pia::Unk_165e060 vf5(void*, void*, u32);
    nn::pia::Unk_165e060 vf6(void*, u32);
};
struct Unk_2458938 {
    nn::pia::Unk_165e060 vf4(void*, u32);
};
nn::pia::Unk_165e060 Unk_1671e20(void*, void*);
nn::pia::Unk_165e060 Unk_16751d0(void*, void*, u32);
u32 Unk_16a80b0_get(const Unk_16a80b0*);
u32 Unk_1667420_get(const Unk_1667420*);
void Unk_1672b20(void*, void*);
extern Unk_27fc0a8_Data_0* Unk_27fc0a8;
extern void* Unk_27fb2d8;
nn::pia::Unk_165e060 Unk_16756d0(void*, void*, u32);
bool Unk_16a6fb0(void*);
void Unk_1671900(void*, void*);

// 0x71016621e0
nn::pia::Unk_165e060 Unk_16621e0(void* a0, void* a1) {
    Unk_16621e0_Self* self = static_cast<Unk_16621e0_Self*>(a0);
    nn::pia::common::FixedString<48> l0;
    static_cast<nn::pia::Unk_1652c70*>(a1)->Unk_1652fe0(reinterpret_cast<Unk_23a2c98*>(&l0));
    if (static_cast<nn::pia::Unk_1652c70*>(a1)->Unk_1652f60()) {
        *reinterpret_cast<nn::pia::Unk_1652c70*>(self->field_8) = *static_cast<nn::pia::Unk_1652c70*>(a1);
        u64 v0 = static_cast<nn::pia::Unk_1652c70*>(a1)->field_20;
        self->field_30 = static_cast<nn::pia::Unk_1652c70*>(a1)->field_28;
        void* p0 = self->field_0;
        self->field_28 = v0;
        if (p0 != nullptr) {
            return Unk_1671e20(p0, a1);
        }
        return nn::pia::Unk_165e060Value<0>();
    }
    return nn::pia::Unk_165e060Value<0x10c07>();
}

// 0x710166eb90
nn::pia::Unk_165e060 Unk_166eb90(u64 a0, void* a1) {
    Unk_24582a8* self = reinterpret_cast<Unk_24582a8*>(reinterpret_cast<u8*>(a0) - 0x18);
    return self->Unk_24582a8::vf4(a1);
}

// 0x7101674220
void Unk_1674220(void* a0, void* a1, void* a2) {
    Unk_1674220_Arg1* p1_ = static_cast<Unk_1674220_Arg1*>(a1);
    Unk_1674220_Arg2* p2_ = static_cast<Unk_1674220_Arg2*>(a2);
    nn::pia::common::FixedString<48> l0;
    reinterpret_cast<nn::pia::Unk_1652c70*>(p2_->field_8)->Unk_1652fe0(reinterpret_cast<Unk_23a2c98*>(&l0));
    Unk_2458520 l1;
    {
        nn::pia::Unk_165e060 l2 = Unk_16751d0(&l1, p1_->field_0, p1_->field_8);
    }
    if (p1_->field_8 == 0x10) {
        Unk_27fc0a8_Data_0* p0 = Unk_27fc0a8;
        Unk_1674220_S0* p1 = reinterpret_cast<Unk_1674220_S0**>(reinterpret_cast<u8*>(p0) + 0x168)[p0->field_162];
        u32 r0 = Unk_16a80b0_get(static_cast<const Unk_16a80b0*>(Unk_27fb2d8));
        if (r0 == 1 && l1.field_18 == Unk_1667420_get(reinterpret_cast<const Unk_1667420*>(p1)) && p1->vf28()) {
            Unk_1672b20(a0, p2_);
        }
    }
}

// 0x7101674580
void Unk_1674580(void* a0, void* a1, void* a2) {
    Unk_1674580_Arg1* p1_ = static_cast<Unk_1674580_Arg1*>(a1);
    Unk_1674580_Arg2* p2_ = static_cast<Unk_1674580_Arg2*>(a2);
    nn::pia::common::FixedString<48> l0;
    reinterpret_cast<nn::pia::Unk_1652c70*>(p2_->field_8)->Unk_1652fe0(reinterpret_cast<Unk_23a2c98*>(&l0));
    Unk_2458590 l1;
    {
        nn::pia::Unk_165e060 l2 = Unk_16756d0(&l1, p1_->field_0, p1_->field_8);
    }
    if (p1_->field_8 == 0x10) {
        Unk_27fc0a8_Data_0* p0 = Unk_27fc0a8;
        Unk_1674580_S0* p1 = reinterpret_cast<Unk_1674580_S0**>(reinterpret_cast<u8*>(p0) + 0x168)[p0->field_162];
        u32 r0 = Unk_16a80b0_get(static_cast<const Unk_16a80b0*>(Unk_27fb2d8));
        bool r1 = Unk_16a6fb0(Unk_27fb2d8);
        if (r0 == 1 && !r1 && l1.field_18 == Unk_1667420_get(reinterpret_cast<const Unk_1667420*>(p1)) && p1->vf28()) {
            Unk_1671900(a0, p2_);
        }
    }
}

// 0x710167a950
nn::pia::Unk_165e060 Unk_167a950(u64 a0, void* a1, void* a2, u32 a3) {
    Unk_2458878* self = reinterpret_cast<Unk_2458878*>(reinterpret_cast<u8*>(a0) - 0x18);
    return self->Unk_2458878::vf5(a1, a2, a3);
}

// 0x710167acc0
nn::pia::Unk_165e060 Unk_167acc0(u64 a0, void* a1, u32 a2) {
    Unk_2458878* self = reinterpret_cast<Unk_2458878*>(reinterpret_cast<u8*>(a0) - 0x18);
    return self->Unk_2458878::vf6(a1, a2);
}

// 0x710167b840
nn::pia::Unk_165e060 Unk_167b840(u64 a0, void* a1, u32 a2) {
    Unk_2458938* self = reinterpret_cast<Unk_2458938*>(reinterpret_cast<u8*>(a0) - 0x10);
    return self->Unk_2458938::vf4(a1, a2);
}

// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <arm_neon.h>
#include <pia/common/Unk_165e060.h>

struct Unk_16a8390;
struct Unk_174de50;
namespace nn { namespace pia { struct Unk_1652c70; } }
template <typename T, typename F> using Unk_Member = F T::*;
template <u32 N> struct Unk_Stride { u8 _0[N]; };
struct Unk_16686c0_Self_138 {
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
    virtual bool vf23();
};
struct Unk_16686c0_Self {
    u64 _0[0x6];
    u64 field_30;
    u64 field_38;
    const char* field_40;
    u8 _48[0x18];
    u32 field_60;
    u8 _64[0xb6];
    u8 field_11a;
    u8 _11b[0x5];
    u8 field_120[0x18];
    Unk_16686c0_Self_138* field_138;
};
PKMN_OFFSET_ASSERT(Unk_16686c0_Self, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_16686c0_Self, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_16686c0_Self, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_16686c0_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_16686c0_Self, field_11a, 0x11a);
PKMN_OFFSET_ASSERT(Unk_16686c0_Self, field_120, 0x120);
PKMN_OFFSET_ASSERT(Unk_16686c0_Self, field_138, 0x138);
struct Unk_245f3e8 {
    virtual void vf10();
    void LeaveMesh();
    void CompleteProcess();
};
struct Unk_1668ed0_Self {
    u64 _0[0x27];
    u64 field_138;
    u8 _140[0x8];
    u8 field_148[0x8];
};
PKMN_OFFSET_ASSERT(Unk_1668ed0_Self, field_138, 0x138);
PKMN_OFFSET_ASSERT(Unk_1668ed0_Self, field_148, 0x148);
struct Unk_24582a8_0 {
    virtual ~Unk_24582a8_0() {}
    virtual nn::pia::Unk_165e060 vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    u8 field_8;
    u8 _9[0xf];
};
struct Unk_24582a8_18 {
    virtual ~Unk_24582a8_18() {}
    virtual nn::pia::Unk_165e060 vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf18_5();
    virtual void vf18_6();
    virtual void vf18_7();
};
struct Unk_24582a8 : Unk_24582a8_0, Unk_24582a8_18 {
    virtual nn::pia::Unk_165e060 vf2();
    ~Unk_24582a8();
    u8 field_20[0x20];
    u8 field_40[0x20];
    u8 field_60[0x20];
    u8 field_80[0x20];
    u8 field_a0[0x20];
    u8 field_c0[0x20];
    u8 field_e0[0x20];
    u8 field_100[0x20];
    u8 field_120[0x20];
    u8 field_140[0x20];
    u8 field_160[0x20];
    u8 field_180[0x20];
    u8 field_1a0[0x20];
    u8 field_1c0[0x20];
    u8 field_1e0[0x20];
    u8 field_200[0x8];
};
PKMN_OFFSET_ASSERT(Unk_24582a8, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_24582a8, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_24582a8, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_24582a8, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_24582a8, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_24582a8, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_24582a8, field_c0, 0xc0);
PKMN_OFFSET_ASSERT(Unk_24582a8, field_e0, 0xe0);
PKMN_OFFSET_ASSERT(Unk_24582a8, field_100, 0x100);
PKMN_OFFSET_ASSERT(Unk_24582a8, field_120, 0x120);
PKMN_OFFSET_ASSERT(Unk_24582a8, field_140, 0x140);
PKMN_OFFSET_ASSERT(Unk_24582a8, field_160, 0x160);
PKMN_OFFSET_ASSERT(Unk_24582a8, field_180, 0x180);
PKMN_OFFSET_ASSERT(Unk_24582a8, field_1a0, 0x1a0);
PKMN_OFFSET_ASSERT(Unk_24582a8, field_1c0, 0x1c0);
PKMN_OFFSET_ASSERT(Unk_24582a8, field_1e0, 0x1e0);
PKMN_OFFSET_ASSERT(Unk_24582a8, field_200, 0x200);
struct nn::pia::Unk_1652c70 {
    void Unk_16538d0();
    void operator=(const nn::pia::Unk_1652c70&);
};
struct Unk_174de50_Result_20_10 {
    u64 _0[0x3];
    u8 field_18[0x20];
    u8 field_38;
    u8 _39[0xf];
    u32 field_48;
};
PKMN_OFFSET_ASSERT(Unk_174de50_Result_20_10, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_174de50_Result_20_10, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_174de50_Result_20_10, field_48, 0x48);
struct Unk_174de50_Result_20;
struct Unk_174de50_Result {
    u64 _0[0x3];
    u8 field_18[0x8];
    Unk_174de50_Result_20* field_20;
};
PKMN_OFFSET_ASSERT(Unk_174de50_Result, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_174de50_Result, field_20, 0x20);
struct Unk_174de50_Result_20 {
    u64 _0[0x1];
    Unk_174de50_Result_20* field_8;
    Unk_174de50_Result_20_10* field_10;
};
PKMN_OFFSET_ASSERT(Unk_174de50_Result_20, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_174de50_Result_20, field_10, 0x10);
u16 Unk_16a65e0(Unk_16a8390*);
extern void* Unk_27fb2d8;
Unk_174de50_Result* Unk_174de50_get(const Unk_174de50*);
extern void* Unk_27fc2d8;

// 0x71016686c0
u64 Unk_16686c0(void* a0) {
    Unk_16686c0_Self* self = static_cast<Unk_16686c0_Self*>(a0);
    if (!self->field_138->vf23()) {
        return 5;
    }
    if (self->field_60 == 3) {
        *reinterpret_cast<nn::pia::Unk_165e060*>(self->field_120) = nn::pia::Unk_165e060Value<0x6439>();
        if (Unk_16a65e0(static_cast<Unk_16a8390*>(Unk_27fb2d8)) >= 3) {
            self->field_11a = 1;
        }
        *reinterpret_cast<Unk_Member<Unk_245f3e8, void ()>*>(reinterpret_cast<u8*>(self) + 0x30) = &Unk_245f3e8::LeaveMesh;
        self->field_40 = "LanMatchJoinSessionJob::LeaveMesh";
        return 0;
    }
    *reinterpret_cast<Unk_Member<Unk_245f3e8, void ()>*>(reinterpret_cast<u8*>(self) + 0x30) = &Unk_245f3e8::CompleteProcess;
    self->field_40 = "LanMatchJoinSessionJob::CompleteProcess";
    return 0;
}

// 0x7101668ed0
void Unk_1668ed0(void* a0) {
    Unk_1668ed0_Self* self = static_cast<Unk_1668ed0_Self*>(a0);
    reinterpret_cast<Unk_245f3e8*>(self)->Unk_245f3e8::vf10();
    self->field_138 = 0;
    *reinterpret_cast<nn::pia::Unk_165e060*>(self->field_148) = nn::pia::Unk_165e060Value<0>();
}

// 0x710166e0a0
nn::pia::Unk_165e060 Unk_24582a8::vf2() {
    if (field_8 != 0) {
        reinterpret_cast<nn::pia::Unk_1652c70*>(field_20)->Unk_16538d0();
        reinterpret_cast<nn::pia::Unk_1652c70*>(field_40)->Unk_16538d0();
        reinterpret_cast<nn::pia::Unk_1652c70*>(field_60)->Unk_16538d0();
        reinterpret_cast<nn::pia::Unk_1652c70*>(field_80)->Unk_16538d0();
        reinterpret_cast<nn::pia::Unk_1652c70*>(field_a0)->Unk_16538d0();
        reinterpret_cast<nn::pia::Unk_1652c70*>(field_c0)->Unk_16538d0();
        reinterpret_cast<nn::pia::Unk_1652c70*>(field_e0)->Unk_16538d0();
        reinterpret_cast<nn::pia::Unk_1652c70*>(field_100)->Unk_16538d0();
        reinterpret_cast<nn::pia::Unk_1652c70*>(field_120)->Unk_16538d0();
        reinterpret_cast<nn::pia::Unk_1652c70*>(field_140)->Unk_16538d0();
        reinterpret_cast<nn::pia::Unk_1652c70*>(field_160)->Unk_16538d0();
        reinterpret_cast<nn::pia::Unk_1652c70*>(field_180)->Unk_16538d0();
        reinterpret_cast<nn::pia::Unk_1652c70*>(field_1a0)->Unk_16538d0();
        reinterpret_cast<nn::pia::Unk_1652c70*>(field_1c0)->Unk_16538d0();
        reinterpret_cast<nn::pia::Unk_1652c70*>(field_1e0)->Unk_16538d0();
        reinterpret_cast<nn::pia::Unk_1652c70*>(field_200)->Unk_16538d0();
        Unk_174de50_Result_20* p0 = Unk_174de50_get(static_cast<const Unk_174de50*>(Unk_27fc2d8))->field_20;
        Unk_174de50_Result_20* p1 = p0;
        for (;;) {
            if (p1 == reinterpret_cast<Unk_174de50_Result_20*>(Unk_174de50_get(static_cast<const Unk_174de50*>(Unk_27fc2d8))->field_18)) {
                break;
            }
            Unk_174de50_Result_20_10* p2 = p1->field_10;
            if (p2->field_48 == 5) {
                u8 v0 = p2->field_38;
                if (static_cast<u64>(v0) <= 0x1f) {
                    void* p3 = p2->field_18;
                    *reinterpret_cast<nn::pia::Unk_1652c70*>(reinterpret_cast<u8*>(reinterpret_cast<Unk_Stride<0x20>*>(this) + v0) + 0x20) = *static_cast<nn::pia::Unk_1652c70*>(p3);
                }
            }
            Unk_174de50_Result_20* p4 = p1->field_8;
            p1 = p4;
        }
    }
    return nn::pia::Unk_165e060Value<0>();
}

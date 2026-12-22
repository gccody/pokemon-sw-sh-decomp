// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <pia/common/Unk_165e060.h>
#include <types.h>

inline void* operator new(decltype(sizeof(0)), void* place) noexcept { return place; }

struct Unk_165be70;
struct Unk_165c080_arg0;
struct Unk_16ca5a0;
struct Unk_16ca650;
namespace nn { namespace pia { struct Unk_1652c70; } }
namespace nn { namespace pia { namespace common { struct StepSequenceJob; } } }
namespace nn { namespace pia { namespace common { struct Unk_1655760; } } }
namespace nn { namespace pia { namespace session { struct CreateSessionSetting; } } }
namespace nn { namespace pia { namespace transport { struct StationLocation; } } }
struct Unk_16c4550_Self {
    u32 _0[0x9];
    bool field_24;
};
PKMN_OFFSET_ASSERT(Unk_16c4550_Self, field_24, 0x24);
struct nn::pia::session::CreateSessionSetting {
    ~CreateSessionSetting();
    u64 _0[0x4f];
    u8 field_278[0x8];
};
PKMN_OFFSET_ASSERT(nn::pia::session::CreateSessionSetting, field_278, 0x278);
struct nn::pia::Unk_1652c70 {
    ~Unk_1652c70();
};
struct Unk_245c5c8 {
    virtual ~Unk_245c5c8();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    Unk_245c5c8() {}
};
struct Unk_16c4900_Self {
    u32 _0[0x5];
    u32 field_14;
    bool field_18;
    u8 _19[0x61f];
    u32 field_638;
};
PKMN_OFFSET_ASSERT(Unk_16c4900_Self, field_14, 0x14);
PKMN_OFFSET_ASSERT(Unk_16c4900_Self, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_16c4900_Self, field_638, 0x638);
struct Unk_16c4960_Self {
    u64 _0[0xc7];
    u32 field_638;
};
PKMN_OFFSET_ASSERT(Unk_16c4960_Self, field_638, 0x638);
struct Unk_16c4a10_Self {
    u64 _0[0xc7];
    u32 field_638;
};
PKMN_OFFSET_ASSERT(Unk_16c4a10_Self, field_638, 0x638);
struct Unk_16c4ae0_Self {
    u32 _0[0xd];
    u8 field_34[0x200];
    u32 field_234;
};
PKMN_OFFSET_ASSERT(Unk_16c4ae0_Self, field_34, 0x34);
PKMN_OFFSET_ASSERT(Unk_16c4ae0_Self, field_234, 0x234);
struct Unk_23a2c98 {
    nn::pia::Unk_165e060 vf2(const Unk_23a2c98*);
};
struct Unk_16c4bc0_Self {
    u64 _0[0x54];
    u8 field_2a0[0x398];
    u32 field_638;
};
PKMN_OFFSET_ASSERT(Unk_16c4bc0_Self, field_2a0, 0x2a0);
PKMN_OFFSET_ASSERT(Unk_16c4bc0_Self, field_638, 0x638);
struct Unk_27fb310_Data_0 {
    virtual Unk_27fb310_Data_0* vf0();
};
struct Unk_245c708 {
    virtual ~Unk_245c708();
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
    Unk_245c708();
    u32 field_8;
    u8 _c[0xc];
    void* field_18;
    u64 field_20;
    u32 field_28;
    u8 field_2c[0x8];
    u32 field_34;
    u16 field_38;
    u8 _3a[0x6];
    u16 field_40;
    u16 field_42;
    u8 _44[0x6];
    u16 field_4a;
    bool field_4c;
    u8 _4d[0x3];
    u64 field_50;
    u32 field_58;
    u8 _5c[0x4];
    u64 field_60;
    u64 field_68;
    u8 _70[0x8];
    u64 field_78;
    u64 field_80;
    u8 _88[0x8];
    u64 field_90;
    u64 field_98;
    u64 field_a0;
    u64 field_a8;
    u16 field_b0;
    bool field_b2;
    u8 _b3[0xd];
    u64 field_c0;
    u64 field_c8;
    bool field_d0;
    u8 _d1[0x7];
    u8 field_d8[0x30];
    u8 field_108[0x30];
    u8 field_138[0x30];
    u64 field_168;
    u64 field_170;
    u64 field_178;
    u64 field_180;
    u8 field_188;
    u8 _189[0x3];
    u32 field_18c;
    u8 field_190[0x88];
    u64 field_218;
    u64 field_220;
};
PKMN_OFFSET_ASSERT(Unk_245c708, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_245c708, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_245c708, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_245c708, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_245c708, field_2c, 0x2c);
PKMN_OFFSET_ASSERT(Unk_245c708, field_34, 0x34);
PKMN_OFFSET_ASSERT(Unk_245c708, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_245c708, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_245c708, field_42, 0x42);
PKMN_OFFSET_ASSERT(Unk_245c708, field_4a, 0x4a);
PKMN_OFFSET_ASSERT(Unk_245c708, field_4c, 0x4c);
PKMN_OFFSET_ASSERT(Unk_245c708, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_245c708, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_245c708, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_245c708, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_245c708, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_245c708, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_245c708, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_245c708, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_245c708, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_245c708, field_a8, 0xa8);
PKMN_OFFSET_ASSERT(Unk_245c708, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_245c708, field_b2, 0xb2);
PKMN_OFFSET_ASSERT(Unk_245c708, field_c0, 0xc0);
PKMN_OFFSET_ASSERT(Unk_245c708, field_c8, 0xc8);
PKMN_OFFSET_ASSERT(Unk_245c708, field_d0, 0xd0);
PKMN_OFFSET_ASSERT(Unk_245c708, field_d8, 0xd8);
PKMN_OFFSET_ASSERT(Unk_245c708, field_108, 0x108);
PKMN_OFFSET_ASSERT(Unk_245c708, field_138, 0x138);
PKMN_OFFSET_ASSERT(Unk_245c708, field_168, 0x168);
PKMN_OFFSET_ASSERT(Unk_245c708, field_170, 0x170);
PKMN_OFFSET_ASSERT(Unk_245c708, field_178, 0x178);
PKMN_OFFSET_ASSERT(Unk_245c708, field_180, 0x180);
PKMN_OFFSET_ASSERT(Unk_245c708, field_188, 0x188);
PKMN_OFFSET_ASSERT(Unk_245c708, field_18c, 0x18c);
PKMN_OFFSET_ASSERT(Unk_245c708, field_190, 0x190);
PKMN_OFFSET_ASSERT(Unk_245c708, field_218, 0x218);
PKMN_OFFSET_ASSERT(Unk_245c708, field_220, 0x220);
struct Unk_1655080 {
    Unk_1655080();
};
struct nn::pia::transport::StationLocation {
    StationLocation();
};
struct Unk_2459e38 {
    virtual ~Unk_2459e38();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    Unk_2459e38() {}
};
struct nn::pia::common::Unk_1655760 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2(u32);
    virtual void vf3();
    virtual void vf4();
    bool Unk_16559c0();
    bool Unk_1655a80();
    u8 _8[0x40];
    u8 field_48;
};
PKMN_OFFSET_ASSERT(nn::pia::common::Unk_1655760, field_48, 0x48);
struct Unk_16c6590_Self {
    u64 _0[0x2d];
    nn::pia::common::Unk_1655760* field_168;
};
PKMN_OFFSET_ASSERT(Unk_16c6590_Self, field_168, 0x168);
struct nn::pia::common::StepSequenceJob {
    void Unk_165bba0(u32);
};
struct Unk_16c6640_Self {
    u64 _0[0x12];
    void* field_90;
};
PKMN_OFFSET_ASSERT(Unk_16c6640_Self, field_90, 0x90);
struct Unk_16c67f0_Self_68;
struct Unk_16c67f0_Self {
    u64 _0[0x1];
    u32 field_8;
    u8 _c[0x30];
    u16 field_3c;
    u8 _3e[0xc];
    u16 field_4a;
    bool field_4c;
    u8 _4d[0x3];
    u64 field_50;
    u8 _58[0x10];
    Unk_16c67f0_Self_68* field_68;
};
PKMN_OFFSET_ASSERT(Unk_16c67f0_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_16c67f0_Self, field_3c, 0x3c);
PKMN_OFFSET_ASSERT(Unk_16c67f0_Self, field_4a, 0x4a);
PKMN_OFFSET_ASSERT(Unk_16c67f0_Self, field_4c, 0x4c);
PKMN_OFFSET_ASSERT(Unk_16c67f0_Self, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_16c67f0_Self, field_68, 0x68);
struct Unk_16c67f0_Self_68 {
    virtual Unk_16c67f0_Self_68* vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
};
struct Unk_16c7e80_Self {
    u64 _0[0x12];
    void* field_90;
};
PKMN_OFFSET_ASSERT(Unk_16c7e80_Self, field_90, 0x90);
struct Unk_16ca650_Result {
    u64 _0[0x5];
    u32 field_28;
    u32 field_2c;
    u8 _30[0x8];
    u32 field_38;
};
PKMN_OFFSET_ASSERT(Unk_16ca650_Result, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_16ca650_Result, field_2c, 0x2c);
PKMN_OFFSET_ASSERT(Unk_16ca650_Result, field_38, 0x38);
struct Unk_16c8450_Self_88 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5(u32, u32, u32);
};
struct Unk_16c8450_Self {
    u64 _0[0x11];
    Unk_16c8450_Self_88* field_88;
    void* field_90;
};
PKMN_OFFSET_ASSERT(Unk_16c8450_Self, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_16c8450_Self, field_90, 0x90);
struct Unk_16c8540_Self_88 {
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
    virtual bool vf12();
    virtual void vf13();
    virtual void vf14();
    virtual void vf15();
    virtual void vf16();
    virtual void vf17();
    virtual void vf18();
    virtual void vf19();
    virtual void vf20();
    virtual void vf21();
    virtual void vf22(void*);
};
struct Unk_16c8540_Self {
    u64 _0[0x11];
    Unk_16c8540_Self_88* field_88;
    void* field_90;
    u8 _98[0x1a];
    u8 field_b2;
};
PKMN_OFFSET_ASSERT(Unk_16c8540_Self, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_16c8540_Self, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_16c8540_Self, field_b2, 0xb2);
struct Unk_16c8c80_Self {
    u64 _0[0x12];
    void* field_90;
};
PKMN_OFFSET_ASSERT(Unk_16c8c80_Self, field_90, 0x90);
struct Unk_16c8ca0_Self {
    u64 _0[0x12];
    void* field_90;
};
PKMN_OFFSET_ASSERT(Unk_16c8ca0_Self, field_90, 0x90);
extern "C" void* memcpy(void*, const void*, unsigned long);
u64 Unk_165be70_get(const Unk_165be70*);
u32 Unk_165c080(const Unk_165c080_arg0*);
void Unk_16c60d0(void*);
void Unk_17163e0(void*);
u64 Unk_1716390(void*);
extern Unk_27fb310_Data_0* Unk_27fb310;
extern void* Unk_27fb318;
nn::pia::Unk_165e060 Unk_16c9180(void*);
Unk_16ca650_Result* Unk_16ca650_get(const Unk_16ca650*);
void Unk_16ca290(void*, void*, u32);
bool Unk_16a8050(u64);
bool Unk_16a6fb0(void*);
extern void* Unk_27fb2d8;
void* Unk_16ca5a0_call(const Unk_16ca5a0*, void*, bool);
void Unk_16d65e0(void*, void*, void*, u32);

// 0x71016c4550
void Unk_16c4550(void* a0) {
    Unk_16c4550_Self* self = static_cast<Unk_16c4550_Self*>(a0);
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(self) + 0x1c) = 0;
    self->field_24 = false;
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(self) + 0x14) = 0;
}

// 0x71016c45a0
void Unk_16c45a0(void* a0) {
    new (a0) Unk_245c5c8;
    reinterpret_cast<nn::pia::Unk_1652c70*>(static_cast<nn::pia::session::CreateSessionSetting*>(a0)->field_278)->~Unk_1652c70();
    static_cast<nn::pia::session::CreateSessionSetting*>(a0)->~CreateSessionSetting();
    operator delete(a0);
}

// 0x71016c4900
void Unk_16c4900(void* a0, u32 a1) {
    Unk_16c4900_Self* self = static_cast<Unk_16c4900_Self*>(a0);
    self->field_14 = a1;
    bool v0;
    if (a1 == 0) {
        v0 = false;
    } else {
        if (a1 != 1) {
            self->field_638 |= 2;
            return;
        }
        v0 = true;
    }
    self->field_18 = v0;
    self->field_638 |= 2;
}

// 0x71016c4960
nn::pia::Unk_165e060 Unk_16c4960(void* a0, u32 a1, u32 a2) {
    Unk_16c4960_Self* self = static_cast<Unk_16c4960_Self*>(a0);
    if (a1 >= 6) {
        return nn::pia::Unk_165e060Value<0x10c07>();
    }
    reinterpret_cast<u32*>(reinterpret_cast<u8*>(self) + 0x1c)[a1] = a2;
    self->field_638 |= 1 << a1 + 2;
    return nn::pia::Unk_165e060Value<0>();
}

// 0x71016c49f0
u32 Unk_16c49f0(u64 a0, u32 a1) {
    if (a1 <= 5) {
        return reinterpret_cast<u32*>(reinterpret_cast<u8*>(reinterpret_cast<void*>(a0)) + 0x1c)[a1];
    }
    return 0;
}

// 0x71016c4a10
bool Unk_16c4a10(void* a0, u32 a1) {
    Unk_16c4a10_Self* self = static_cast<Unk_16c4a10_Self*>(a0);
    if (a1 <= 5) {
        return (self->field_638 & 1 << a1 + 2) != 0;
    }
    return false;
}

// 0x71016c4ae0
nn::pia::Unk_165e060 Unk_16c4ae0(void* a0, void* a1, u32 a2) {
    Unk_16c4ae0_Self* self = static_cast<Unk_16c4ae0_Self*>(a0);
    if (a1 == nullptr) {
        return nn::pia::Unk_165e060Value<0x10c07>();
    }
    u32 v0 = self->field_234;
    if (v0 == 0) {
        return nn::pia::Unk_165e060Value<0x10c08>();
    }
    if (v0 > a2) {
        return nn::pia::Unk_165e060Value<0x10c04>();
    }
    memcpy(a1, reinterpret_cast<const void*>(self->field_34), static_cast<u64>(v0));
    return nn::pia::Unk_165e060Value<0>();
}

// 0x71016c4bc0
nn::pia::Unk_165e060 Unk_16c4bc0(void* a0, void* a1) {
    Unk_16c4bc0_Self* self = static_cast<Unk_16c4bc0_Self*>(a0);
    u64 r0 = Unk_165be70_get(static_cast<const Unk_165be70*>(a1));
    if (r0 == 0 || Unk_165c080(static_cast<const Unk_165c080_arg0*>(a1)) == 0 || Unk_165c080(static_cast<const Unk_165c080_arg0*>(a1)) >= 0x21) {
        return nn::pia::Unk_165e060Value<0x10c07>();
    }
    nn::pia::Unk_165e060 l0 = reinterpret_cast<Unk_23a2c98*>(self->field_2a0)->vf2(static_cast<const Unk_23a2c98*>(a1));
    if (l0.m_Value == 0) {
        self->field_638 |= 0x400;
        return nn::pia::Unk_165e060Value<0>();
    }
    return l0;
}

// 0x71016c51b0
u64 Unk_16c51b0(u64 a0, u32 a1) {
    return a0 + (static_cast<u64>(a1) << 4) + 0x408;
}

// 0x71016c6060
Unk_27fb310_Data_0* Unk_16c6060() {
    Unk_27fb310_Data_0* p0 = Unk_27fb310;
    Unk_27fb310_Data_0* p1;
    if (p0 != nullptr) {
        Unk_16c60d0(p0);
        Unk_27fb310_Data_0* r0 = Unk_27fb310->vf0();
        Unk_27fb310 = nullptr;
        p1 = r0;
    } else {
        p1 = p0;
    }
    void* p2 = Unk_27fb318;
    if (p2 == nullptr) {
        return p1;
    }
    Unk_17163e0(p2);
    u64 r1 = Unk_1716390(p2);
    Unk_27fb318 = nullptr;
    return reinterpret_cast<Unk_27fb310_Data_0*>(r1);
}

// 0x71016c63e0
Unk_245c708::Unk_245c708() {
    new (reinterpret_cast<u8*>(this) + 0x10) Unk_2459e38;
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(this) + 0x2c) = 0;
    field_34 = 0;
    field_38 = 0;
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(this) + 0x3a) = 0;
    field_42 = 0;
    field_18 = field_2c;
    field_20 = 0x20;
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(this) + 0x44) = 0;
    field_4c = false;
    Unk_1655080* p0 = reinterpret_cast<Unk_1655080*>(field_d8);
    field_28 = 0;
    new (p0) Unk_1655080();
    new (reinterpret_cast<Unk_1655080*>(field_108)) Unk_1655080();
    new (reinterpret_cast<Unk_1655080*>(field_138)) Unk_1655080();
    new (reinterpret_cast<nn::pia::transport::StationLocation*>(field_190)) nn::pia::transport::StationLocation();
    field_b0 = 0;
    field_b2 = false;
    field_98 = 0;
    field_a0 = 0;
    field_a8 = 0;
    field_8 = 0;
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(this) + 0x2c) = 0;
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(this) + 0xb4) = 0x5dc00001388;
    field_34 = 0;
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(this) + 0x38) = 0;
    field_40 = 0;
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(this) + 0x42) = 0;
    field_4a = 0;
    field_4c = false;
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(this) + 0x24) = 0;
    field_50 = 0;
    field_58 = 0;
    field_90 = 0;
    field_d0 = false;
    field_218 = 0;
    field_220 = 0;
    field_188 = 1;
    field_18c = 0;
    field_78 = 0;
    field_80 = 0;
    field_60 = 0;
    field_68 = 0;
    field_c0 = 0;
    field_c8 = 0;
    field_168 = 0;
    field_170 = 0;
    field_178 = 0;
    field_180 = 0;
}

// 0x71016c6590
void Unk_16c6590(void* a0) {
    Unk_16c6590_Self* self = static_cast<Unk_16c6590_Self*>(a0);
    if (!self->field_168->Unk_16559c0()) {
        return;
    }
    if (self->field_168->Unk_1655a80()) {
        nn::pia::common::Unk_1655760* p0 = self->field_168;
        p0->field_48 = 1;
        reinterpret_cast<nn::pia::common::StepSequenceJob*>(p0)->Unk_165bba0(5);
        if (self->field_168->Unk_16559c0()) {
            do {
                if (!self->field_168->Unk_1655a80()) {
                    break;
                }
                reinterpret_cast<nn::pia::common::StepSequenceJob*>(self->field_168)->Unk_165bba0(5);
            } while (self->field_168->Unk_16559c0());
        }
    }
    self->field_168->vf4();
    self->field_168->vf2(0);
}

// 0x71016c6640
nn::pia::Unk_165e060 Unk_16c6640(void* a0) {
    Unk_16c6640_Self* self = static_cast<Unk_16c6640_Self*>(a0);
    void* p0 = self->field_90;
    if (p0 == nullptr) {
        return nn::pia::Unk_165e060Value<0x10c08>();
    }
    nn::pia::Unk_165e060 l0 = Unk_16c9180(p0);
    if (l0.m_Value != 0) {
        return l0;
    }
    return nn::pia::Unk_165e060Value<0>();
}

// 0x71016c67f0
Unk_16c67f0_Self_68* Unk_16c67f0(u64 a0) {
    reinterpret_cast<Unk_16c67f0_Self*>(a0)->field_8 = 0;
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(reinterpret_cast<Unk_16c67f0_Self*>(a0)) + 0x2c) = 0;
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(reinterpret_cast<Unk_16c67f0_Self*>(a0)) + 0x34) = 0;
    reinterpret_cast<Unk_16c67f0_Self*>(a0)->field_3c = 0;
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(reinterpret_cast<Unk_16c67f0_Self*>(a0)) + 0x3e) = 0;
    *reinterpret_cast<u32*>(reinterpret_cast<u8*>(reinterpret_cast<Unk_16c67f0_Self*>(a0)) + 0x46) = 0;
    reinterpret_cast<Unk_16c67f0_Self*>(a0)->field_4a = 0;
    reinterpret_cast<Unk_16c67f0_Self*>(a0)->field_4c = false;
    Unk_16c67f0_Self_68* p0 = reinterpret_cast<Unk_16c67f0_Self*>(a0)->field_68;
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(reinterpret_cast<Unk_16c67f0_Self*>(a0)) + 0x24) = 0;
    Unk_16c67f0_Self_68* p1;
    if (p0 != nullptr) {
        p0->vf4();
        Unk_16c67f0_Self_68* r0 = reinterpret_cast<Unk_16c67f0_Self*>(a0)->field_68->vf0();
        reinterpret_cast<Unk_16c67f0_Self*>(a0)->field_68 = nullptr;
        p1 = r0;
    } else {
        p1 = p0;
    }
    reinterpret_cast<Unk_16c67f0_Self*>(a0)->field_50 = 0;
    return p1;
}

// 0x71016c7e80
void* Unk_16c7e80(void* a0) {
    Unk_16c7e80_Self* self = static_cast<Unk_16c7e80_Self*>(a0);
    void* p0 = self->field_90;
    if (p0 != nullptr) {
        return reinterpret_cast<void*>(static_cast<u64>(Unk_16ca650_get(static_cast<const Unk_16ca650*>(p0))->field_28));
    }
    return p0;
}

// 0x71016c8450
void Unk_16c8450(void* a0) {
    Unk_16c8450_Self* self = static_cast<Unk_16c8450_Self*>(a0);
    if (self->field_88 == nullptr) {
        return;
    }
    void* p0 = self->field_90;
    if (p0 == nullptr) {
        return;
    }
    Unk_16ca650_Result* r0 = Unk_16ca650_get(static_cast<const Unk_16ca650*>(p0));
    self->field_88->vf5(r0->field_28, r0->field_2c, r0->field_38);
}

// 0x71016c8540
void Unk_16c8540(void* a0, void* a1, u32 a2, u32 a3) {
    Unk_16c8540_Self* self = static_cast<Unk_16c8540_Self*>(a0);
    void* p0 = self->field_90;
    if (p0 != nullptr) {
        Unk_16ca290(p0, a1, a2 & 1);
    }
    if (!(a3 & 1)) {
        return;
    }
    if (self->field_b2 == 0) {
        return;
    }
    Unk_16c8540_Self_88* p1 = self->field_88;
    if (p1 == nullptr) {
        return;
    }
    if (!p1->vf12()) {
        return;
    }
    self->field_88->vf22(a1);
}

// 0x71016c8bf0
bool Unk_16c8bf0() {
    void* p0 = Unk_27fb2d8;
    if (p0 == nullptr) {
        return true;
    }
    if (Unk_16a8050(reinterpret_cast<u64>(p0))) {
        return false;
    }
    return !Unk_16a6fb0(Unk_27fb2d8);
}

// 0x71016c8c80
void* Unk_16c8c80(void* a0, void* a1, u32 a2) {
    Unk_16c8c80_Self* self = static_cast<Unk_16c8c80_Self*>(a0);
    void* p0 = self->field_90;
    if (p0 != nullptr) {
        return Unk_16ca5a0_call(static_cast<const Unk_16ca5a0*>(p0), a1, (a2 & 1) != 0);
    }
    return p0;
}

// 0x71016c8ca0
void Unk_16c8ca0(void* a0, void* a1, void* a2, u32 a3) {
    Unk_16c8ca0_Self* self = static_cast<Unk_16c8ca0_Self*>(a0);
    void* p0 = self->field_90;
    if (p0 == nullptr) {
        return;
    }
    nn::pia::Unk_165e060 l0(*static_cast<nn::pia::Unk_165e060*>(a2));
    Unk_16d65e0(p0, a1, &l0, a3 & 1);
}

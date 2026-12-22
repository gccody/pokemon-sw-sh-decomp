// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <arm_neon.h>
#include <types.h>

inline void* operator new(decltype(sizeof(0)), void* place) noexcept { return place; }

struct Unk_3fcd40;
namespace nn { namespace os { struct MutexType; } }
namespace nn { namespace os { struct ThreadType; } }
struct Unk_Vector { float32x4_t value; };
struct Unk_3f8200_S0 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
};
struct Unk_24df338_Data {
    void* field_0;
    u32 field_8;
};
PKMN_OFFSET_ASSERT(Unk_24df338_Data, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_24df338_Data, field_8, 0x8);
struct Unk_3f8790_Self {
    void* field_0;
    u8 _8[0x2c];
    u8 field_34;
};
PKMN_OFFSET_ASSERT(Unk_3f8790_Self, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_3f8790_Self, field_34, 0x34);
struct Unk_3fb350_Self {
    u64 _0[0x3];
    u64 field_18;
    u64 field_20;
    u8 field_28[0x30];
    u64 field_58;
    u8 _60[0x18];
    u64 field_78;
    u64 field_80;
    u64 field_88;
    u64 field_90;
    u32 field_98;
    u16 field_9c;
    u8 _9e[0x2];
    u32 field_a0;
    u8 _a4[0x4];
    u32 field_a8;
    u8 field_ac;
};
PKMN_OFFSET_ASSERT(Unk_3fb350_Self, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_3fb350_Self, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_3fb350_Self, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_3fb350_Self, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_3fb350_Self, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_3fb350_Self, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_3fb350_Self, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_3fb350_Self, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_3fb350_Self, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_3fb350_Self, field_9c, 0x9c);
PKMN_OFFSET_ASSERT(Unk_3fb350_Self, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_3fb350_Self, field_a8, 0xa8);
PKMN_OFFSET_ASSERT(Unk_3fb350_Self, field_ac, 0xac);
struct Unk_2385b28 {
    virtual ~Unk_2385b28();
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
    Unk_2385b28() {}
};
struct Unk_2385ba8_0 {
    virtual ~Unk_2385ba8_0();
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
    u8 _8[0x68];
};
struct Unk_2385ba8_70 {
    virtual void vf70_0();
    virtual void vf70_1();
    virtual void vf70_2();
    virtual void vf70_3();
    virtual void vf70_4();
    virtual void vf70_5();
    virtual void vf70_6();
    virtual void vf70_7();
    virtual void vf70_8();
    virtual void vf70_9();
    virtual void vf70_10();
    virtual void vf70_11();
    virtual void vf70_12();
    virtual void vf70_13();
};
struct Unk_2385ba8 : Unk_2385ba8_0, Unk_2385ba8_70 {
    ~Unk_2385ba8();
    Unk_2385ba8() {}
};
struct Unk_3fbcf0_Self_50;
struct Unk_3fbcf0_Self {
    u64 _0[0x9];
    u64 field_48;
    Unk_3fbcf0_Self_50* field_50;
    u8 _58[0x38];
    u32 field_90;
    u8 _94[0xc];
    u32 field_a0;
    f32 field_a4;
};
PKMN_OFFSET_ASSERT(Unk_3fbcf0_Self, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_3fbcf0_Self, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_3fbcf0_Self, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_3fbcf0_Self, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_3fbcf0_Self, field_a4, 0xa4);
struct Unk_3fbcf0_Self_50 {
    u64 _0[0x4d];
    u64 field_268;
    u8 _270[0x3a0];
    u32 field_610;
};
PKMN_OFFSET_ASSERT(Unk_3fbcf0_Self_50, field_268, 0x268);
PKMN_OFFSET_ASSERT(Unk_3fbcf0_Self_50, field_610, 0x610);
struct Unk_3fc010_Self {
    u64 _0[0x3];
    u64 field_18;
    u64 field_20;
    u8 field_28[0x30];
    u64 field_58;
    u8 _60[0x20];
    u32 field_80;
    u8 _84[0x10];
    u32 field_94;
    u8 _98[0x8];
    u32 field_a0;
    u8 _a4[0x4];
    u64 field_a8;
    u64 field_b0;
    bool field_b8;
    u8 _b9[0x1];
    u16 field_ba;
    bool field_bc;
};
PKMN_OFFSET_ASSERT(Unk_3fc010_Self, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_3fc010_Self, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_3fc010_Self, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_3fc010_Self, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_3fc010_Self, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_3fc010_Self, field_94, 0x94);
PKMN_OFFSET_ASSERT(Unk_3fc010_Self, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_3fc010_Self, field_a8, 0xa8);
PKMN_OFFSET_ASSERT(Unk_3fc010_Self, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_3fc010_Self, field_b8, 0xb8);
PKMN_OFFSET_ASSERT(Unk_3fc010_Self, field_ba, 0xba);
PKMN_OFFSET_ASSERT(Unk_3fc010_Self, field_bc, 0xbc);
struct Unk_2385cf8_0 {
    virtual ~Unk_2385cf8_0();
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
    virtual void vf28();
    virtual void vf29();
    virtual void vf30();
    virtual void vf31();
    virtual void vf32();
    virtual void vf33();
    u8 _8[0x68];
};
struct Unk_2385cf8_70 {
    virtual void vf70_0();
    virtual void vf70_1();
    virtual void vf70_2();
    virtual void vf70_3();
    virtual void vf70_4();
    virtual void vf70_5();
    virtual void vf70_6();
    virtual void vf70_7();
    virtual void vf70_8();
    virtual void vf70_9();
    virtual void vf70_10();
    virtual void vf70_11();
    virtual void vf70_12();
    virtual void vf70_13();
    virtual void vf70_14();
    virtual void vf70_15();
    virtual void vf70_16();
    virtual void vf70_17();
};
struct Unk_2385cf8 : Unk_2385cf8_0, Unk_2385cf8_70 {
    ~Unk_2385cf8();
    Unk_2385cf8() {}
};
struct Unk_3fd040_Self {
    u8 _0[0x4a];
    bool field_4a;
};
PKMN_OFFSET_ASSERT(Unk_3fd040_Self, field_4a, 0x4a);
struct Unk_3fe260_Self {
    u64 _0[0x4];
    u64 field_20;
    u64 field_28;
    u8 _30[0x4];
    u32 field_34;
    u8 field_38[0x30c];
    u32 field_344;
    u8 _348[0x10];
    u8 field_358;
    u8 _359[0x7];
    u64 field_360;
};
PKMN_OFFSET_ASSERT(Unk_3fe260_Self, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_3fe260_Self, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_3fe260_Self, field_34, 0x34);
PKMN_OFFSET_ASSERT(Unk_3fe260_Self, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_3fe260_Self, field_344, 0x344);
PKMN_OFFSET_ASSERT(Unk_3fe260_Self, field_358, 0x358);
PKMN_OFFSET_ASSERT(Unk_3fe260_Self, field_360, 0x360);
struct Unk_3fe260_Arg1 {
    void* field_0;
    u32 field_8;
    u32 field_c;
    u32 field_10;
    u32 field_14;
    u8 _18[0x30];
    u8 field_48;
};
PKMN_OFFSET_ASSERT(Unk_3fe260_Arg1, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_3fe260_Arg1, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_3fe260_Arg1, field_c, 0xc);
PKMN_OFFSET_ASSERT(Unk_3fe260_Arg1, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_3fe260_Arg1, field_14, 0x14);
PKMN_OFFSET_ASSERT(Unk_3fe260_Arg1, field_48, 0x48);
struct Unk_3ffa20_Self {
    u64 _0[0x2];
    u8 field_10[0x40];
    u8 field_50;
    u8 _51[0x17f];
    void* field_1d0;
    u32 field_1d8;
    u8 _1dc[0x2c];
    u64 field_208;
    u8 _210[0x4];
    u32 field_214;
    u8 _218[0x28];
    u64 field_240;
    u64 field_248;
    float32x4_t field_250;
    u8 field_260;
};
PKMN_OFFSET_ASSERT(Unk_3ffa20_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_3ffa20_Self, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_3ffa20_Self, field_1d0, 0x1d0);
PKMN_OFFSET_ASSERT(Unk_3ffa20_Self, field_1d8, 0x1d8);
PKMN_OFFSET_ASSERT(Unk_3ffa20_Self, field_208, 0x208);
PKMN_OFFSET_ASSERT(Unk_3ffa20_Self, field_214, 0x214);
PKMN_OFFSET_ASSERT(Unk_3ffa20_Self, field_240, 0x240);
PKMN_OFFSET_ASSERT(Unk_3ffa20_Self, field_248, 0x248);
PKMN_OFFSET_ASSERT(Unk_3ffa20_Self, field_250, 0x250);
PKMN_OFFSET_ASSERT(Unk_3ffa20_Self, field_260, 0x260);
struct Unk_3ffa20_Arg1 {
    u32 field_0;
    u8 _4[0x4];
    u64 field_8;
    u32 field_10;
    u8 _14[0x4];
    u64 field_18;
};
PKMN_OFFSET_ASSERT(Unk_3ffa20_Arg1, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_3ffa20_Arg1, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_3ffa20_Arg1, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_3ffa20_Arg1, field_18, 0x18);
struct Unk_400c00_Arg1 {
    u32 _0[0x5];
    u8 field_14;
};
PKMN_OFFSET_ASSERT(Unk_400c00_Arg1, field_14, 0x14);
struct Unk_400c00_Self {
    u64 _0[0x5];
    u8 field_28[0x98];
    u64 field_c0;
    bool field_c8;
};
PKMN_OFFSET_ASSERT(Unk_400c00_Self, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_400c00_Self, field_c0, 0xc0);
PKMN_OFFSET_ASSERT(Unk_400c00_Self, field_c8, 0xc8);
extern Unk_24df338_Data Unk_24df338;
void Unk_3047c0(s32, void*);
extern u32 Unk_2385a38;
void Unk_3ff8c0(void*);
namespace nn { namespace os { void InitializeMutex(nn::os::MutexType*, bool, s32); }}
extern f32 Unk_24bca40;
namespace nn { namespace os { void LockMutex(nn::os::MutexType*); }}
void Unk_3fc480(void*);
namespace nn { namespace os { void UnlockMutex(nn::os::MutexType*); }}
void Unk_3fe340(void*, u32, u32, u32, u32, void*);
u64 Unk_3045e0(s32, u64);
void* Unk_673320(u64, u32);
namespace nn { namespace os { void CreateThread(nn::os::ThreadType*, void (*)(void*), void*, void*, u64, s32); }}
void Unk_3ffaf0(void*);
namespace nn { namespace os { void SetThreadName(nn::os::ThreadType*, const char*); }}
namespace nn { namespace os { void SetThreadCoreMask(nn::os::ThreadType*, s32, u64); }}
namespace nn { namespace os { void StartThread(nn::os::ThreadType*); }}
void Unk_3fde80(void*, void*, bool);
void Unk_3fcd40_call(Unk_3fcd40*, u32);

// 0x71003f8200
u32 Unk_3f8200(u32 a0) {
    if (Unk_24df338.field_8 <= a0) {
        return 0x1f;
    }
    Unk_3f8200_S0* p0 = reinterpret_cast<Unk_3f8200_S0*>(static_cast<u64*>(Unk_24df338.field_0)[a0]);
    if (p0 == nullptr) {
        return 0x1f;
    }
    p0->vf6();
    static_cast<u64*>(Unk_24df338.field_0)[a0] = 0;
    return 1;
}

// 0x71003f8790
void Unk_3f8790(void* a0) {
    Unk_3f8790_Self* self = static_cast<Unk_3f8790_Self*>(a0);
    if (self->field_34 & 1) {
        void* p0 = self->field_0;
        if (p0 != nullptr) {
            Unk_3047c0(Unk_2385a38, p0);
        }
    }
    Unk_3047c0(Unk_2385a38, self);
}

// 0x71003fb350
void Unk_3fb350(void* a0) {
    Unk_3fb350_Self* self = static_cast<Unk_3fb350_Self*>(a0);
    Unk_3ff8c0(self);
    new (self) Unk_2385b28;
    void* p0 = self->field_28;
    self->field_18 = 0;
    self->field_20 = 0;
    nn::os::InitializeMutex(static_cast<nn::os::MutexType*>(p0), true, 0);
    self->field_58 = 0;
    *reinterpret_cast<u16*>(reinterpret_cast<u8*>(self) + 0x6b) = 0;
    *reinterpret_cast<u32*>(reinterpret_cast<u8*>(self) + 0x67) = 0;
    new (self) Unk_2385ba8;
    self->field_88 = 0;
    self->field_90 = 0;
    self->field_78 = 0;
    self->field_80 = 0;
    self->field_98 = static_cast<u32>(-1);
    self->field_9c = 0;
    self->field_a0 = 0;
    self->field_a8 = 0;
    self->field_ac = 1;
    *reinterpret_cast<u16*>(reinterpret_cast<u8*>(self) + 0x65) = 0;
}

// 0x71003fbcf0
f32 Unk_3fbcf0(void* a0) {
    Unk_3fbcf0_Self* self = static_cast<Unk_3fbcf0_Self*>(a0);
    u64 v0 = self->field_48;
    Unk_3fbcf0_Self_50* p0 = self->field_50;
    u32 v1 = p0->field_610;
    u32 v2 = self->field_90;
    u32 v3 = self->field_a0;
    f32 v4 = self->field_a4 / static_cast<f32>((v1 + v2 - 1 - v3) / v1);
    u64 v5 = p0->field_268;
    f32 v6 = self->field_a4;
    f32 v7 = v4 - static_cast<f32>(static_cast<s64>(v5 - v0)) / Unk_24bca40;
    f32 v8 = Unk_24bca40;
    return v7 > 0.0f ? v7 : 0.0f;
}

// 0x71003fc010
void Unk_3fc010(void* a0) {
    Unk_3fc010_Self* self = static_cast<Unk_3fc010_Self*>(a0);
    Unk_3ff8c0(self);
    new (self) Unk_2385b28;
    void* p0 = self->field_28;
    self->field_18 = 0;
    self->field_20 = 0;
    nn::os::InitializeMutex(static_cast<nn::os::MutexType*>(p0), true, 0);
    self->field_58 = 0;
    *reinterpret_cast<u16*>(reinterpret_cast<u8*>(self) + 0x6b) = 0;
    new (self) Unk_2385cf8;
    self->field_80 = static_cast<u32>(-1);
    self->field_a8 = 0;
    self->field_b0 = 0;
    *reinterpret_cast<u32*>(reinterpret_cast<u8*>(self) + 0x67) = 0;
    self->field_94 = 0;
    self->field_a0 = 0;
    self->field_ba = 0;
    self->field_bc = false;
    self->field_b8 = false;
    *reinterpret_cast<u16*>(reinterpret_cast<u8*>(self) + 0x65) = 1;
}

// 0x71003fd040
bool Unk_3fd040(void* a0) {
    Unk_3fd040_Self* self = static_cast<Unk_3fd040_Self*>(a0);
    void* p0 = reinterpret_cast<u8*>(self) - 0x70;
    nn::os::LockMutex(reinterpret_cast<nn::os::MutexType*>(reinterpret_cast<u8*>(self) - 0x48));
    self->field_4a = false;
    *reinterpret_cast<bool*>(reinterpret_cast<u8*>(self) - 0x4) = false;
    Unk_3fc480(p0);
    nn::os::UnlockMutex(reinterpret_cast<nn::os::MutexType*>(reinterpret_cast<u8*>(self) - 0x48));
    return true;
}

// 0x71003fe260
u32 Unk_3fe260(void* a0, void* a1, u64 a2) {
    Unk_3fe260_Self* self = static_cast<Unk_3fe260_Self*>(a0);
    Unk_3fe260_Arg1* p1_ = static_cast<Unk_3fe260_Arg1*>(a1);
    u32 v0;
    u32 v1;
    u32 v2;
    u32 v3;
    u32 v4;
    u32 v5;
    u32 v6;
    u32 v7;
    u32 v8;
    u32 v9;
    u64 v10;
    u64 r0;
    u32 v11;
    label0:;
    self->field_360 = a2;
    v0 = p1_->field_8;
    v1 = p1_->field_14;
    self->field_20 = 0;
    v2 = v0 / v1;
    v3 = v2 * v1;
    if (v3 != 0) {
        label1:;
        v4 = p1_->field_c;
        v5 = 0x200;
        for (;;) {
            label2:;
            v6 = v5 << 1;
            if (v5 >= v4) {
                break;
            }
            label3:;
            v5 = v6;
        }
        label4:;
        v7 = p1_->field_14;
        v8 = v5;
        for (;;) {
            label5:;
            v9 = v8 << 1;
            if (v8 >= v7) {
                break;
            }
            label6:;
            v8 = v9;
        }
        label7:;
        Unk_3fe340(self->field_38, v3, v8, v5, p1_->field_10, p1_->field_0);
    }
    label8:;
    if (self->field_344 != static_cast<u32>(-1)) {
        label9:;
        if (v1 <= v0) {
            label10:;
            v10 = static_cast<u64>(v2) << 3;
            r0 = Unk_3045e0(Unk_2385a38, v10);
            self->field_28 = r0;
            if (r0 == 0) {
                label11:;
                v11 = 2;
                label12:;
                return v11;
            }
            label13:;
            self->field_34 = v2;
        }
        label14:;
        self->field_358 = p1_->field_48;
    } else {
        label15:;
        if (p1_->field_8 != 0) {
            label16:;
            v11 = 2;
            return v11;
        }
    }
    label17:;
    v11 = 1;
    return v11;
}

// 0x71003ffa20
u32 Unk_3ffa20(void* a0, void* a1) {
    Unk_3ffa20_Self* self = static_cast<Unk_3ffa20_Self*>(a0);
    Unk_3ffa20_Arg1* p1_ = static_cast<Unk_3ffa20_Arg1*>(a1);
    self->field_208 = 0;
    self->field_214 = 0;
    reinterpret_cast<Unk_Vector&>(self->field_250) = reinterpret_cast<Unk_Vector&>(*reinterpret_cast<float32x4_t*>(reinterpret_cast<u8*>(p1_) + 0x10));
    self->field_248 = p1_->field_8;
    u64 v0 = *reinterpret_cast<u64*>(p1_);
    self->field_260 = 1;
    self->field_240 = v0;
    void* r0 = Unk_673320(p1_->field_8, 0x1000);
    self->field_1d0 = r0;
    u64 v1 = p1_->field_8;
    self->field_1d8 = static_cast<u32>(v1);
    nn::os::CreateThread(reinterpret_cast<nn::os::ThreadType*>(self->field_10), reinterpret_cast<void (*)(void*)>(&Unk_3ffaf0), self, r0, v1 & 0xffffffff, p1_->field_0);
    nn::os::SetThreadName(reinterpret_cast<nn::os::ThreadType*>(self->field_10), "AK::IOThread");
    nn::os::SetThreadCoreMask(reinterpret_cast<nn::os::ThreadType*>(self->field_10), p1_->field_10, p1_->field_18);
    nn::os::StartThread(reinterpret_cast<nn::os::ThreadType*>(self->field_10));
    return self->field_50 == 0 ? 2 : 1;
}

// 0x7100400c00
bool Unk_400c00(void* a0, void* a1, u32 a2, bool a3) {
    Unk_400c00_Self* self = static_cast<Unk_400c00_Self*>(a0);
    Unk_400c00_Arg1* p1_ = static_cast<Unk_400c00_Arg1*>(a1);
    nn::os::LockMutex(reinterpret_cast<nn::os::MutexType*>(self->field_28));
    bool v4;
    if (p1_ != nullptr) {
        bool v3;
        if (a2 == 1 && self->field_c0 != 0) {
            u8 v0 = p1_->field_14;
            s32 v1 = v0 & 7;
            u32 v2 = v1 != 2;
            if (v1 != 2 && !(a3 & 1)) {
                p1_->field_14 = v0 & 0xf8 | 3;
                v3 = v2 != 0;
            } else {
                v3 = v2 != 0;
            }
        } else {
            v3 = false;
        }
        Unk_3fde80(self, p1_, v3);
        self->field_c0 = 0;
        self->field_c8 = false;
        v4 = true;
    } else {
        v4 = false;
    }
    Unk_3fcd40_call(reinterpret_cast<Unk_3fcd40*>(self), a2);
    nn::os::UnlockMutex(reinterpret_cast<nn::os::MutexType*>(self->field_28));
    return v4;
}

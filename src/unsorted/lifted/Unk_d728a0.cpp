// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <arm_neon.h>
#include <types.h>

template <typename>
struct Unk_239a418_Ref;
struct Unk_239a418_Count {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
inline Unk_239a418_Count* Unk_CountOf(void* ptr) {
    return reinterpret_cast<Unk_239a418_Count*>(static_cast<u8*>(ptr) + 0x48);
}
template <typename T>
struct Unk_239a418_Ref {
    Unk_239a418_Ref() : m_ptr(nullptr) {}
    explicit Unk_239a418_Ref(T* ptr) : m_ptr(ptr) {
        if (ptr != nullptr)
            Unk_CountOf(ptr)->vf2();
    }
    Unk_239a418_Ref(const Unk_239a418_Ref& other) : m_ptr(other.m_ptr) {
        if (other.m_ptr != nullptr)
            Unk_CountOf(other.m_ptr)->vf2();
    }
    Unk_239a418_Ref(Unk_239a418_Ref&& other) : m_ptr(other.m_ptr) { other.m_ptr = nullptr; }
    template <typename U>
    Unk_239a418_Ref(Unk_239a418_Ref<U>&& other) : m_ptr(reinterpret_cast<T*>(other.Release())) {}
    T* Release() {
        T* ptr = m_ptr;
        m_ptr = nullptr;
        return ptr;
    }
    ~Unk_239a418_Ref() {
        if (m_ptr != nullptr) {
            Unk_CountOf(m_ptr)->vf3();
            m_ptr = nullptr;
        }
    }
    T* m_ptr;
};
struct Unk_d728a0_Local28_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_24ba4e0_Data_0_1b8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_d728a0_Local28_0;
struct Unk_24ba5a8_Data_0 {
    u64 _0[0x12];
    Unk_d728a0_Local28_0* field_90;
};
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0, field_90, 0x90);
struct Unk_24ba4e0_Data_0_1b8;
struct Unk_24ba4e0_Data_0 {
    u64 _0[0x37];
    Unk_24ba4e0_Data_0_1b8* field_1b8;
};
PKMN_OFFSET_ASSERT(Unk_24ba4e0_Data_0, field_1b8, 0x1b8);
struct Unk_d728a0_Self {
    u64 _0[0x13];
    u32 field_98;
    u8 _9c[0xc];
    u32 field_a8;
    u32 field_ac;
    u8 _b0[0x8];
    u32 field_b8;
};
PKMN_OFFSET_ASSERT(Unk_d728a0_Self, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_d728a0_Self, field_a8, 0xa8);
PKMN_OFFSET_ASSERT(Unk_d728a0_Self, field_ac, 0xac);
PKMN_OFFSET_ASSERT(Unk_d728a0_Self, field_b8, 0xb8);
struct Unk_d728a0_Local28_0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_d728a0_Local28_0, field_48, 0x48);
struct Unk_24ba4e0_Data_0_1b8 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_24ba4e0_Data_0_1b8, field_48, 0x48);
struct Unk_27dd6e4_Data {
    u32 field_0;
    u32 field_4;
    u32 field_8;
    u32 field_c;
    u16 field_10;
    u8 _12[0x2];
    u32 field_14;
    u16 field_18;
    u8 _1a[0xea];
    u8 field_104[0x8];
    u8 field_10c[0x8];
    u8 field_114[0x8];
    u8 field_11c[0x8];
    u8 field_124[0x8];
    u8 field_12c[0x8];
    u8 field_134[0x8];
    u8 field_13c[0x8];
    u8 field_144[0x8];
    u8 field_14c[0x8];
    u8 field_154[0x8];
    u8 field_15c[0x8];
    u8 field_164[0x8];
    u8 field_16c[0x8];
    u8 field_174[0x8];
    u8 field_17c[0x8];
    u8 field_184[0x8];
    u8 field_18c[0x8];
    u8 field_194[0x8];
    u8 field_19c[0x8];
    u8 field_1a4[0x8];
    u8 field_1ac[0x8];
    u8 field_1b4[0x8];
};
PKMN_OFFSET_ASSERT(Unk_27dd6e4_Data, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_27dd6e4_Data, field_4, 0x4);
PKMN_OFFSET_ASSERT(Unk_27dd6e4_Data, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_27dd6e4_Data, field_c, 0xc);
PKMN_OFFSET_ASSERT(Unk_27dd6e4_Data, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_27dd6e4_Data, field_14, 0x14);
PKMN_OFFSET_ASSERT(Unk_27dd6e4_Data, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_27dd6e4_Data, field_104, 0x104);
PKMN_OFFSET_ASSERT(Unk_27dd6e4_Data, field_10c, 0x10c);
PKMN_OFFSET_ASSERT(Unk_27dd6e4_Data, field_114, 0x114);
PKMN_OFFSET_ASSERT(Unk_27dd6e4_Data, field_11c, 0x11c);
PKMN_OFFSET_ASSERT(Unk_27dd6e4_Data, field_124, 0x124);
PKMN_OFFSET_ASSERT(Unk_27dd6e4_Data, field_12c, 0x12c);
PKMN_OFFSET_ASSERT(Unk_27dd6e4_Data, field_134, 0x134);
PKMN_OFFSET_ASSERT(Unk_27dd6e4_Data, field_13c, 0x13c);
PKMN_OFFSET_ASSERT(Unk_27dd6e4_Data, field_144, 0x144);
PKMN_OFFSET_ASSERT(Unk_27dd6e4_Data, field_14c, 0x14c);
PKMN_OFFSET_ASSERT(Unk_27dd6e4_Data, field_154, 0x154);
PKMN_OFFSET_ASSERT(Unk_27dd6e4_Data, field_15c, 0x15c);
PKMN_OFFSET_ASSERT(Unk_27dd6e4_Data, field_164, 0x164);
PKMN_OFFSET_ASSERT(Unk_27dd6e4_Data, field_16c, 0x16c);
PKMN_OFFSET_ASSERT(Unk_27dd6e4_Data, field_174, 0x174);
PKMN_OFFSET_ASSERT(Unk_27dd6e4_Data, field_17c, 0x17c);
PKMN_OFFSET_ASSERT(Unk_27dd6e4_Data, field_184, 0x184);
PKMN_OFFSET_ASSERT(Unk_27dd6e4_Data, field_18c, 0x18c);
PKMN_OFFSET_ASSERT(Unk_27dd6e4_Data, field_194, 0x194);
PKMN_OFFSET_ASSERT(Unk_27dd6e4_Data, field_19c, 0x19c);
PKMN_OFFSET_ASSERT(Unk_27dd6e4_Data, field_1a4, 0x1a4);
PKMN_OFFSET_ASSERT(Unk_27dd6e4_Data, field_1ac, 0x1ac);
PKMN_OFFSET_ASSERT(Unk_27dd6e4_Data, field_1b4, 0x1b4);
void Unk_135a4b0(void*, u64, u32);
void Unk_eaef70(u64, void*);
extern Unk_24ba5a8_Data_0* Unk_24ba5a8;
extern Unk_24ba4e0_Data_0* Unk_24ba4e0;
extern u64 Unk_24ba6e8;
namespace nn {
namespace ldn {
u32 MakeIpv4Address(u8, u8, u8, u8);
}
}  // namespace nn
extern "C" int __cxa_atexit(void (*)(void*), void*, void*);
void Unk_d73430(void*) __attribute__((visibility("hidden")));
extern Unk_27dd6e4_Data Unk_27dd6e4 __attribute__((visibility("hidden")));
extern "C" void* __dso_handle __attribute__((visibility("hidden")));

// 0x7100d728a0
void Unk_d728a0(void* a0) {
    Unk_d728a0_Self* self = static_cast<Unk_d728a0_Self*>(a0);
    Unk_d728a0_Local28_0* p0 = Unk_24ba5a8->field_90;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_d728a0_Local28_0_48*>(&p0->field_48)->vf2();
    }
    Unk_24ba4e0_Data_0_1b8* p1 = Unk_24ba4e0->field_1b8;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_24ba4e0_Data_0_1b8_48*>(&p1->field_48)->vf2();
    }
    if (self->field_98 == 1) {
        u64 v1;
        u32 v2;
        if (self->field_b8 != 0) {
            u32 v0 = self->field_ac;
            v1 = 0x8e8a2466355c8314;
            v2 = v0;
            Unk_135a4b0(p1, v1, v2);
            u64 v3 = Unk_24ba6e8;
            Unk_239a418_Ref<Unk_d728a0_Local28_0> l0((p0));
            Unk_eaef70(v3, &l0);
        } else {
            u32 v4 = self->field_a8;
            v1 = 0x4a053a780d987d50;
            v2 = v4;
            Unk_135a4b0(p1, v1, v2);
            u64 v5 = Unk_24ba6e8;
            Unk_239a418_Ref<Unk_d728a0_Local28_0> l1((p0));
            Unk_eaef70(v5, &l1);
        }
    }
    if (p1 != nullptr) {
        reinterpret_cast<Unk_24ba4e0_Data_0_1b8_48*>(&p1->field_48)->vf3();
    }
    if (p0 == nullptr) {
        return;
    }
    reinterpret_cast<Unk_d728a0_Local28_0_48*>(&p0->field_48)->vf3();
}

// 0x7100d735a0
void Unk_d735a0() {
    Unk_27dd6e4.field_0 = nn::ldn::MakeIpv4Address(0x7f, 0, 0, 1);
    Unk_27dd6e4.field_4 = nn::ldn::MakeIpv4Address(0xff, 0xff, 0xff, 0xff);
    Unk_27dd6e4.field_8 = nn::ldn::MakeIpv4Address(0, 0, 0, 0);
    Unk_27dd6e4.field_18 = -1;
    Unk_27dd6e4.field_10 = 0;
    Unk_27dd6e4.field_c = 0;
    Unk_27dd6e4.field_14 = static_cast<u32>(-1);
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(&Unk_27dd6e4) + 0x3c) = 0xfd67dd1c92f2acc5;
    *reinterpret_cast<const char**>(reinterpret_cast<u8*>(&Unk_27dd6e4) + 0x44) =
        "bin/archive/field/resident/skybox.gfpak";
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(&Unk_27dd6e4) + 0x54) = 0;
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(&Unk_27dd6e4) + 0x4c) = 0x27;
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(&Unk_27dd6e4) + 0x5c) = 0x8e7c2d7d3d5200b3;
    *reinterpret_cast<const char**>(reinterpret_cast<u8*>(&Unk_27dd6e4) + 0x64) =
        "bin/field/model/buildmodel/skybox_01/";
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(&Unk_27dd6e4) + 0x6c) = 0x25;
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(&Unk_27dd6e4) + 0x74) = 0;
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(&Unk_27dd6e4) + 0x7c) = 0xa59fad1cba51fa67;
    *reinterpret_cast<const char**>(reinterpret_cast<u8*>(&Unk_27dd6e4) + 0x84) = "skybox_01";
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(&Unk_27dd6e4) + 0x8c) = 9;
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(&Unk_27dd6e4) + 0x94) = 0;
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(&Unk_27dd6e4) + 0x9c) = 0x72608583c0b2a1fb;
    *reinterpret_cast<const char**>(reinterpret_cast<u8*>(&Unk_27dd6e4) + 0xa4) =
        "bin/archive/field/model/unit_obj_door_pc_01.gfpak";
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(&Unk_27dd6e4) + 0xac) = 0x31;
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(&Unk_27dd6e4) + 0xb4) = 0;
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(&Unk_27dd6e4) + 0xbc) = 0x92e4e49d56f6b4bd;
    *reinterpret_cast<const char**>(reinterpret_cast<u8*>(&Unk_27dd6e4) + 0xc4) =
        "bin/field/model/unit_obj/unit_obj_door_pc_01/";
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(&Unk_27dd6e4) + 0xcc) = 0x2d;
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(&Unk_27dd6e4) + 0xd4) = 0;
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(&Unk_27dd6e4) + 0xdc) = 0x16efccb44ccb1e24;
    *reinterpret_cast<const char**>(reinterpret_cast<u8*>(&Unk_27dd6e4) + 0xe4) =
        "unit_obj_door_pc_01";
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(&Unk_27dd6e4) + 0xec) = 0x13;
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(&Unk_27dd6e4) + 0xfc) = 0xebee1432c2d9065c;
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(&Unk_27dd6e4) + 0xf4) = 0;
    *const_cast<const char**>(reinterpret_cast<char**>(Unk_27dd6e4.field_104)) =
        "bin/archive/field/model/unit_obj_itemred01.gfpak";
    *reinterpret_cast<u64*>(Unk_27dd6e4.field_10c) = 0x30;
    *reinterpret_cast<u64*>(Unk_27dd6e4.field_114) = 0;
    *reinterpret_cast<u64*>(Unk_27dd6e4.field_11c) = 0xed1d0d151995eac4;
    *const_cast<const char**>(reinterpret_cast<char**>(Unk_27dd6e4.field_124)) =
        "bin/field/model/unit_obj/unit_obj_itemred01/";
    *reinterpret_cast<u64*>(Unk_27dd6e4.field_12c) = 0x2c;
    *reinterpret_cast<u64*>(Unk_27dd6e4.field_134) = 0;
    u64* p0 = reinterpret_cast<u64*>(Unk_27dd6e4.field_13c);
    *p0 = 0x664123dd0391a54f;
    *const_cast<const char**>(reinterpret_cast<char**>(Unk_27dd6e4.field_144)) =
        "unit_obj_itemred01";
    *reinterpret_cast<u64*>(Unk_27dd6e4.field_14c) = 0x12;
    *reinterpret_cast<u64*>(Unk_27dd6e4.field_154) = 0;
    *reinterpret_cast<u64*>(Unk_27dd6e4.field_15c) = 0xf035e7b1b108d70d;
    *const_cast<const char**>(reinterpret_cast<char**>(Unk_27dd6e4.field_164)) =
        "bin/archive/field/model/unit_obj_itemyel01.gfpak";
    *reinterpret_cast<u64*>(Unk_27dd6e4.field_16c) = 0x30;
    *reinterpret_cast<u64*>(Unk_27dd6e4.field_174) = 0;
    *reinterpret_cast<u64*>(Unk_27dd6e4.field_17c) = 0x569cd2804fa1ce0b;
    *const_cast<const char**>(reinterpret_cast<char**>(Unk_27dd6e4.field_184)) =
        "bin/field/model/unit_obj/unit_obj_itemyel01/";
    *reinterpret_cast<u64*>(Unk_27dd6e4.field_18c) = 0x2c;
    *reinterpret_cast<u64*>(Unk_27dd6e4.field_194) = 0;
    *reinterpret_cast<u64*>(Unk_27dd6e4.field_19c) = 0xd62ee1bfd5ca2bb2;
    *const_cast<const char**>(reinterpret_cast<char**>(Unk_27dd6e4.field_1a4)) =
        "unit_obj_itemyel01";
    *reinterpret_cast<u64*>(Unk_27dd6e4.field_1ac) = 0x12;
    *reinterpret_cast<u64*>(Unk_27dd6e4.field_1b4) = 0;
    __cxa_atexit(reinterpret_cast<void (*)(void*)>(&Unk_d73430), nullptr, &__dso_handle);
    *reinterpret_cast<float32x4_t*>(reinterpret_cast<u8*>(&Unk_27dd6e4) + 0x1c) =
        float32x4_t{2e+04f, 0.0f, 2e+04f, 0.0f};
    *reinterpret_cast<float32x4_t*>(reinterpret_cast<u8*>(&Unk_27dd6e4) + 0x2c) =
        float32x4_t{0.0f, -9e+01f, 0.0f, 0.0f};
}

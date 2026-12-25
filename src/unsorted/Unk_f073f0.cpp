// Scope: common
#include <arm_neon.h>
#include <types.h>
struct Unk_b334f0;
struct Unk_b33500;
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
template <typename T>
struct Unk_239a418_Ref2 {
    Unk_239a418_Ref2(const Unk_239a418_Ref2& other) : m_ptr(other.m_ptr) {
        if (m_ptr != nullptr)
            Unk_CountOf(m_ptr)->vf2();
    }
    ~Unk_239a418_Ref2() {
        if (m_ptr != nullptr) {
            Unk_CountOf(m_ptr)->vf3();
            m_ptr = nullptr;
        }
    }
    T* m_ptr;
};
struct Unk_Vector {
    float32x4_t value;
};
struct Unk_f073f0_Local60 {
    u64 field_0;
    u64 field_8;
};
PKMN_OFFSET_ASSERT(Unk_f073f0_Local60, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_f073f0_Local60, field_8, 0x8);
struct Unk_f073f0_Local1c8_40;
struct Unk_f073f0_Self_88 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_239a418_Ref<Unk_f073f0_Local1c8_40> vf2();
};
struct Unk_f073f0_Local1c8 {
    u32 field_0;
    u8 _4[0x4];
    u64 field_8;
    u64 field_10;
    u64 field_18;
    u64 field_20;
    u64 field_28;
    u64 field_30;
    u32 field_38;
    u8 _3c[0x4];
    Unk_f073f0_Local1c8_40* field_40;
    u8 _48[0x10];
    u32 field_58;
    u8 _5c[0x4];
    u64 field_60;
    u64 field_68;
    u64 field_70;
    bool field_78;
    bool field_79;
    u16 field_7a;
    u8 _7c[0x4];
    u64 field_80;
    u64 field_88;
    u64 field_90;
    u64 field_98;
    u64 field_a0;
    u64 field_a8;
    u64 field_b0;
    u64 field_b8;
    u64 field_c0;
    u64 field_c8;
    u64 field_d0;
    u64 field_d8;
    u64 field_e0;
    u64 field_e8;
    u64 field_f0;
    u64 field_f8;
    u64 field_100;
    u64 field_108;
    u64 field_110;
    u64 field_118;
    u64 field_120;
    u64 field_128;
    u64 field_130;
    u64 field_138;
    u64 field_140;
    u64 field_148;
    u64 field_150;
    u16 field_158;
    u8 _15a[0x4];
    bool field_15e;
    u8 _15f[0x1];
    u32 field_160;
    bool field_164;
    u8 _165[0x3];
};
PKMN_OFFSET_ASSERT(Unk_f073f0_Local1c8, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_f073f0_Local1c8, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_f073f0_Local1c8, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_f073f0_Local1c8, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_f073f0_Local1c8, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_f073f0_Local1c8, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_f073f0_Local1c8, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_f073f0_Local1c8, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_f073f0_Local1c8, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_f073f0_Local1c8, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_f073f0_Local1c8, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_f073f0_Local1c8, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_f073f0_Local1c8, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_f073f0_Local1c8, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_f073f0_Local1c8, field_79, 0x79);
PKMN_OFFSET_ASSERT(Unk_f073f0_Local1c8, field_7a, 0x7a);
PKMN_OFFSET_ASSERT(Unk_f073f0_Local1c8, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_f073f0_Local1c8, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_f073f0_Local1c8, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_f073f0_Local1c8, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_f073f0_Local1c8, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_f073f0_Local1c8, field_a8, 0xa8);
PKMN_OFFSET_ASSERT(Unk_f073f0_Local1c8, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_f073f0_Local1c8, field_b8, 0xb8);
PKMN_OFFSET_ASSERT(Unk_f073f0_Local1c8, field_c0, 0xc0);
PKMN_OFFSET_ASSERT(Unk_f073f0_Local1c8, field_c8, 0xc8);
PKMN_OFFSET_ASSERT(Unk_f073f0_Local1c8, field_d0, 0xd0);
PKMN_OFFSET_ASSERT(Unk_f073f0_Local1c8, field_d8, 0xd8);
PKMN_OFFSET_ASSERT(Unk_f073f0_Local1c8, field_e0, 0xe0);
PKMN_OFFSET_ASSERT(Unk_f073f0_Local1c8, field_e8, 0xe8);
PKMN_OFFSET_ASSERT(Unk_f073f0_Local1c8, field_f0, 0xf0);
PKMN_OFFSET_ASSERT(Unk_f073f0_Local1c8, field_f8, 0xf8);
PKMN_OFFSET_ASSERT(Unk_f073f0_Local1c8, field_100, 0x100);
PKMN_OFFSET_ASSERT(Unk_f073f0_Local1c8, field_108, 0x108);
PKMN_OFFSET_ASSERT(Unk_f073f0_Local1c8, field_110, 0x110);
PKMN_OFFSET_ASSERT(Unk_f073f0_Local1c8, field_118, 0x118);
PKMN_OFFSET_ASSERT(Unk_f073f0_Local1c8, field_120, 0x120);
PKMN_OFFSET_ASSERT(Unk_f073f0_Local1c8, field_128, 0x128);
PKMN_OFFSET_ASSERT(Unk_f073f0_Local1c8, field_130, 0x130);
PKMN_OFFSET_ASSERT(Unk_f073f0_Local1c8, field_138, 0x138);
PKMN_OFFSET_ASSERT(Unk_f073f0_Local1c8, field_140, 0x140);
PKMN_OFFSET_ASSERT(Unk_f073f0_Local1c8, field_148, 0x148);
PKMN_OFFSET_ASSERT(Unk_f073f0_Local1c8, field_150, 0x150);
PKMN_OFFSET_ASSERT(Unk_f073f0_Local1c8, field_158, 0x158);
PKMN_OFFSET_ASSERT(Unk_f073f0_Local1c8, field_15e, 0x15e);
PKMN_OFFSET_ASSERT(Unk_f073f0_Local1c8, field_160, 0x160);
PKMN_OFFSET_ASSERT(Unk_f073f0_Local1c8, field_164, 0x164);
struct Unk_f073f0_Local1c8_40_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual u64 vf3();
};
struct Unk_24ba5a8_Data_0_60;
struct Unk_24ba5a8_Data_0 {
    u64 _0[0xc];
    Unk_24ba5a8_Data_0_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0, field_60, 0x60);
struct Unk_f073f0_Self_60;
struct Unk_f073f0_Self {
    u64 _0[0x1];
    u64 field_8;
    u8 _10[0x50];
    Unk_f073f0_Self_60* field_60;
    u8 _68[0x20];
    Unk_f073f0_Self_88* field_88;
    u8 _90[0x8];
    u64 field_98;
};
PKMN_OFFSET_ASSERT(Unk_f073f0_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_f073f0_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_f073f0_Self, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_f073f0_Self, field_98, 0x98);
struct Unk_24ba5a8_Data_0_60 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0_60, field_48, 0x48);
struct Unk_f073f0_Local1c8_40 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_f073f0_Local1c8_40, field_48, 0x48);
struct Unk_f073f0_Self_60 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_f073f0_Self_60, field_48, 0x48);
void Unk_ea0fd0(u64, void*);
u64* Unk_b334c0(const Unk_b33500*, s32);
Unk_239a418_Ref<void> Unk_b334f0_call(const Unk_b334f0*, u32, void*);
extern Unk_24ba5a8_Data_0* Unk_24ba5a8;
extern u64 Unk_1f23098;

// 0x7100f073f0
u64 Unk_f073f0(void* a0) {
    Unk_f073f0_Self* self = static_cast<Unk_f073f0_Self*>(a0);
    Unk_24ba5a8_Data_0* p0 = Unk_24ba5a8;
    Unk_f073f0_Local60 l0;
    l0.field_0 = 0;
    l0.field_8 = 0;
    {
        Unk_239a418_Ref2<Unk_24ba5a8_Data_0_60> object(
            reinterpret_cast<const Unk_239a418_Ref2<Unk_24ba5a8_Data_0_60>&>(p0->field_60));
        if (object.m_ptr != nullptr)
            Unk_ea0fd0(reinterpret_cast<u64>(object.m_ptr), &l0);
        else
            Unk_ea0fd0(0, &l0);
    }
    Unk_f073f0_Self_60* p2 = self->field_60;
    u64 v0 = self->field_8;
    u64* r0 = Unk_b334c0(reinterpret_cast<const Unk_b33500*>(p2), 0x1b);
    Unk_f073f0_Local1c8 l2;
    {
        Unk_239a418_Ref<Unk_f073f0_Local1c8_40> l1 = self->field_88->vf2();
        Unk_f073f0_Local1c8_40* p3 = l1.m_ptr;
        l1.m_ptr = nullptr;
        u64 v1 = self->field_98;
        l2.field_0 = 0;
        u64 v2 = Unk_1f23098;
        l2.field_8 = v0;
        l2.field_10 = v2;
        l2.field_18 = v2;
        l2.field_20 = v2;
        l2.field_28 = v2;
        l2.field_30 = *r0;
        l2.field_38 = 1;
        l2.field_40 = p3;
        if (p3 != nullptr) {
            reinterpret_cast<Unk_f073f0_Local1c8_40_48*>(&p3->field_48)->vf2();
        }
        u64 v3 = Unk_1f23098;
        l2.field_80 = v3;
        l2.field_88 = v3;
        reinterpret_cast<Unk_Vector&>(
            *reinterpret_cast<float32x4_t*>(reinterpret_cast<u8*>(&l2) + 0x48)) =
            reinterpret_cast<Unk_Vector&>(*reinterpret_cast<float32x4_t*>(&l0));
        l2.field_90 = v3;
        l2.field_98 = v3;
        l2.field_a0 = v3;
        l2.field_a8 = v3;
        l2.field_58 = 0;
        l2.field_b0 = v3;
        l2.field_b8 = v3;
        l2.field_79 = false;
        l2.field_70 = 0;
        l2.field_15e = false;
        l2.field_160 = 0;
        l2.field_164 = false;
        l2.field_c0 = v3;
        l2.field_c8 = v3;
        l2.field_d0 = v3;
        l2.field_d8 = v3;
        l2.field_e0 = v3;
        l2.field_e8 = v3;
        l2.field_f0 = v3;
        l2.field_f8 = v3;
        l2.field_100 = v3;
        l2.field_108 = v3;
        l2.field_110 = v3;
        l2.field_118 = v3;
        l2.field_120 = v3;
        l2.field_128 = v3;
        l2.field_130 = v3;
        l2.field_138 = v3;
        l2.field_60 = v1;
        l2.field_68 = 0;
        l2.field_140 = 0;
        l2.field_148 = 0;
        l2.field_150 = 0;
        *reinterpret_cast<u32*>(reinterpret_cast<u8*>(&l2) + 0x15a) = 0x1010101;
        l2.field_78 = false;
        l2.field_7a = 0x101;
        l2.field_158 = 0;
        if (p3 != nullptr) {
            reinterpret_cast<Unk_f073f0_Local1c8_40_48*>(&p3->field_48)->vf3();
        }
    }
    Unk_b334f0_call(
        reinterpret_cast<const Unk_b334f0*>(
            Unk_239a418_Ref<Unk_f073f0_Self_60>(
                reinterpret_cast<const Unk_239a418_Ref<Unk_f073f0_Self_60>&>(self->field_60))
                .m_ptr),
        1, &l2);
    Unk_f073f0_Local1c8_40* p5 = l2.field_40;
    if (p5 == nullptr) {
        return 0;
    }
    u64 r1 = reinterpret_cast<Unk_f073f0_Local1c8_40_48*>(&p5->field_48)->vf3();
    l2.field_40 = nullptr;
    return r1;
}

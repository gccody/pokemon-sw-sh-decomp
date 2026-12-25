// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_27771c8;
struct Unk_b334e0;
struct Unk_b33500;
template <typename>
struct Unk_239a418_Ref;
namespace nn {
namespace os {
struct LightEventType;
}
}  // namespace nn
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
    T* Get() const { return m_ptr; }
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
struct Unk_11782b0_Self {
    u64 _0[0xc];
    void* field_60;
    u8 _68[0x4];
    u8 field_6c[0xc];
    u64 field_78;
};
PKMN_OFFSET_ASSERT(Unk_11782b0_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_11782b0_Self, field_6c, 0x6c);
PKMN_OFFSET_ASSERT(Unk_11782b0_Self, field_78, 0x78);
struct Unk_11782b0_Local78 {
    u64 field_0;
    u64 field_8;
};
PKMN_OFFSET_ASSERT(Unk_11782b0_Local78, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_11782b0_Local78, field_8, 0x8);
struct Unk_24ba5a8_Data_0_60_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_11782b0_Local1e0_40;
struct Unk_11782b0_Arg1_0 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_239a418_Ref<Unk_11782b0_Local1e0_40> vf2();
};
struct Unk_11782b0_Local1e0 {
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
    Unk_11782b0_Local1e0_40* field_40;
    u64 field_48;
    u64 field_50;
    u32 field_58;
    u8 _5c[0x4];
    u64 field_60;
    u64 field_68;
    u64 field_70;
    u32 field_78;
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
    u32 field_158;
    u16 field_15c;
    bool field_15e;
    u8 _15f[0x1];
    u32 field_160;
    bool field_164;
    u8 _165[0x3];
};
PKMN_OFFSET_ASSERT(Unk_11782b0_Local1e0, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_11782b0_Local1e0, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_11782b0_Local1e0, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_11782b0_Local1e0, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_11782b0_Local1e0, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_11782b0_Local1e0, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_11782b0_Local1e0, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_11782b0_Local1e0, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_11782b0_Local1e0, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_11782b0_Local1e0, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_11782b0_Local1e0, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_11782b0_Local1e0, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_11782b0_Local1e0, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_11782b0_Local1e0, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_11782b0_Local1e0, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_11782b0_Local1e0, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_11782b0_Local1e0, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_11782b0_Local1e0, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_11782b0_Local1e0, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_11782b0_Local1e0, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_11782b0_Local1e0, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_11782b0_Local1e0, field_a8, 0xa8);
PKMN_OFFSET_ASSERT(Unk_11782b0_Local1e0, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_11782b0_Local1e0, field_b8, 0xb8);
PKMN_OFFSET_ASSERT(Unk_11782b0_Local1e0, field_c0, 0xc0);
PKMN_OFFSET_ASSERT(Unk_11782b0_Local1e0, field_c8, 0xc8);
PKMN_OFFSET_ASSERT(Unk_11782b0_Local1e0, field_d0, 0xd0);
PKMN_OFFSET_ASSERT(Unk_11782b0_Local1e0, field_d8, 0xd8);
PKMN_OFFSET_ASSERT(Unk_11782b0_Local1e0, field_e0, 0xe0);
PKMN_OFFSET_ASSERT(Unk_11782b0_Local1e0, field_e8, 0xe8);
PKMN_OFFSET_ASSERT(Unk_11782b0_Local1e0, field_f0, 0xf0);
PKMN_OFFSET_ASSERT(Unk_11782b0_Local1e0, field_f8, 0xf8);
PKMN_OFFSET_ASSERT(Unk_11782b0_Local1e0, field_100, 0x100);
PKMN_OFFSET_ASSERT(Unk_11782b0_Local1e0, field_108, 0x108);
PKMN_OFFSET_ASSERT(Unk_11782b0_Local1e0, field_110, 0x110);
PKMN_OFFSET_ASSERT(Unk_11782b0_Local1e0, field_118, 0x118);
PKMN_OFFSET_ASSERT(Unk_11782b0_Local1e0, field_120, 0x120);
PKMN_OFFSET_ASSERT(Unk_11782b0_Local1e0, field_128, 0x128);
PKMN_OFFSET_ASSERT(Unk_11782b0_Local1e0, field_130, 0x130);
PKMN_OFFSET_ASSERT(Unk_11782b0_Local1e0, field_138, 0x138);
PKMN_OFFSET_ASSERT(Unk_11782b0_Local1e0, field_140, 0x140);
PKMN_OFFSET_ASSERT(Unk_11782b0_Local1e0, field_148, 0x148);
PKMN_OFFSET_ASSERT(Unk_11782b0_Local1e0, field_150, 0x150);
PKMN_OFFSET_ASSERT(Unk_11782b0_Local1e0, field_158, 0x158);
PKMN_OFFSET_ASSERT(Unk_11782b0_Local1e0, field_15c, 0x15c);
PKMN_OFFSET_ASSERT(Unk_11782b0_Local1e0, field_15e, 0x15e);
PKMN_OFFSET_ASSERT(Unk_11782b0_Local1e0, field_160, 0x160);
PKMN_OFFSET_ASSERT(Unk_11782b0_Local1e0, field_164, 0x164);
struct Unk_11782b0_Local1e0_40_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_24ba5a8_Data_0_60;
struct Unk_24ba5a8_Data_0 {
    u64 _0[0xc];
    Unk_24ba5a8_Data_0_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0, field_60, 0x60);
struct Unk_24ba5a8_Data_0_60 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0_60, field_48, 0x48);
struct Unk_11782b0_Local1e0_40 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_11782b0_Local1e0_40, field_48, 0x48);
namespace nn {
namespace os {
u64 GetCurrentThread();
}
}  // namespace nn
void Unk_5cf8f0(nn::os::LightEventType*);
void Unk_ea0fd0(u64, void*);
u64* Unk_b334c0(const Unk_b33500*, s32);
Unk_239a418_Ref<void> Unk_b334e0_call(const Unk_b334e0*, u32, void*);
void Unk_5cf8e0(nn::os::LightEventType*);
extern u64 Unk_1f23098;
extern Unk_24ba5a8_Data_0* Unk_24ba5a8;

// 0x71011782b0
void Unk_11782b0(void* a0, const Unk_239a418_Ref<Unk_27771c8>& a1, void* a2, void* a3) {
    Unk_11782b0_Self* self = static_cast<Unk_11782b0_Self*>(a0);
    Unk_11782b0_Local78 l0;
    Unk_11782b0_Local1e0 l2;
    u64 r0;
    u64 c0;
    bool b0;
    u64 c1;
    bool b1;
    u64 v0;
    Unk_24ba5a8_Data_0* p0;
    Unk_24ba5a8_Data_0_60* p1;
    u64 v1;
    Unk_11782b0_Local1e0_40* p2;
    u64 v2;
    u64 v3;
    u64 v4;
    Unk_11782b0_Local1e0_40* p3;
    r0 = nn::os::GetCurrentThread();
    c0 = 0;
    b0 = __atomic_compare_exchange_n(&self->field_78, &c0, r0, false, __ATOMIC_ACQUIRE,
                                     __ATOMIC_ACQUIRE);
    if (!b0) {
        do {
            Unk_5cf8f0(reinterpret_cast<nn::os::LightEventType*>(self->field_6c));
            c1 = 0;
            b1 = __atomic_compare_exchange_n(&*&self->field_78, &c1, r0, false, __ATOMIC_ACQUIRE,
                                             __ATOMIC_ACQUIRE);
        } while (!b1);
    }
    v0 = Unk_1f23098;
    p0 = Unk_24ba5a8;
    l0.field_0 = 0;
    l0.field_8 = 0;
    p1 = p0->field_60;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_24ba5a8_Data_0_60_48*>(&p1->field_48)->vf2();
    label0:;
        Unk_ea0fd0(reinterpret_cast<u64>(p1), &l0);
        if (p1 != nullptr) {
            reinterpret_cast<Unk_24ba5a8_Data_0_60_48*>(&p1->field_48)->vf3();
        }
        v1 = *Unk_b334c0(static_cast<const Unk_b33500*>(self->field_60), 0x18);
        {
            Unk_239a418_Ref<Unk_11782b0_Local1e0_40> l1 =
                (*reinterpret_cast<Unk_11782b0_Arg1_0**>(
                     const_cast<Unk_239a418_Ref<Unk_27771c8>*>(&a1)))
                    ->vf2();
            p2 = l1.m_ptr;
            l1.m_ptr = nullptr;
            l2.field_0 = 0;
            l2.field_8 = reinterpret_cast<u64>(a2);
            l2.field_10 = 0xac6b1274261ea10;
            l2.field_18 = reinterpret_cast<u64>(a3);
            l2.field_20 = v0;
            l2.field_28 = v0;
            l2.field_30 = v1;
            l2.field_38 = 1;
            l2.field_40 = p2;
            if (p2 != nullptr) {
                reinterpret_cast<Unk_11782b0_Local1e0_40_48*>(&p2->field_48)->vf2();
            }
            v2 = l0.field_8;
            l2.field_50 = v2;
            v3 = l0.field_0;
            v4 = Unk_1f23098;
            l2.field_48 = v3;
            l2.field_58 = 0;
            l2.field_60 = 0;
            l2.field_68 = 0;
            l2.field_70 = 0;
            l2.field_78 = 1;
            l2.field_80 = v4;
            l2.field_88 = v4;
            l2.field_90 = v4;
            l2.field_98 = v4;
            l2.field_a0 = v4;
            l2.field_a8 = v4;
            l2.field_b0 = v4;
            l2.field_b8 = v4;
            l2.field_c0 = v4;
            l2.field_c8 = v4;
            l2.field_d0 = v4;
            l2.field_d8 = v4;
            l2.field_e0 = v4;
            l2.field_e8 = v4;
            l2.field_f0 = v4;
            l2.field_f8 = v4;
            l2.field_100 = v4;
            l2.field_108 = v4;
            l2.field_110 = v4;
            l2.field_118 = v4;
            l2.field_120 = v4;
            l2.field_128 = v4;
            l2.field_130 = v4;
            l2.field_138 = v4;
            l2.field_148 = 0;
            l2.field_150 = 0;
            l2.field_15c = 0x101;
            l2.field_158 = 0x1010101;
            l2.field_15e = false;
            l2.field_160 = 0;
            l2.field_164 = false;
            l2.field_140 = 0;
            if (p2 != nullptr) {
                reinterpret_cast<Unk_11782b0_Local1e0_40_48*>(&p2->field_48)->vf3();
            }
        }
        Unk_b334e0_call(static_cast<const Unk_b334e0*>(self->field_60), 1, &l2);
        p3 = l2.field_40;
        if (p3 != nullptr) {
            reinterpret_cast<Unk_11782b0_Local1e0_40_48*>(&p3->field_48)->vf3();
            l2.field_40 = nullptr;
        }
        __atomic_exchange_n(&*&self->field_78, 0, __ATOMIC_RELEASE);
        Unk_5cf8e0(reinterpret_cast<nn::os::LightEventType*>(self->field_6c));
        return;
    }
    goto label0;
}

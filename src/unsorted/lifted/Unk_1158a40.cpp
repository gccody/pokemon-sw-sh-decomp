// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <string.h>
#include <types.h>

struct Unk_239a418;
struct Unk_241c218_Pair;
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
inline void* Unk_ByValue(T value) {
    return &value;
}
template <typename T>
inline T Unk_Get(const T& member) {
    return member;
}
struct Unk_1158a40_Self {
    u32 _0[0x37];
    u8 field_dc[0xc];
    u64 field_e8;
    void* field_f0;
};
PKMN_OFFSET_ASSERT(Unk_1158a40_Self, field_dc, 0xdc);
PKMN_OFFSET_ASSERT(Unk_1158a40_Self, field_e8, 0xe8);
PKMN_OFFSET_ASSERT(Unk_1158a40_Self, field_f0, 0xf0);
struct Unk_1158a40_S2 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
};
struct Unk_1158a40_S4 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_1158a40_Local58_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_1158a40_Arg1 {
    u64 field_0;
    u8 _8[0x18];
    u8 field_20[0x8];
};
PKMN_OFFSET_ASSERT(Unk_1158a40_Arg1, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_1158a40_Arg1, field_20, 0x20);
struct Unk_1158a40_S1 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_1158a40_S1, field_48, 0x48);
struct Unk_1158a40_S3 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_1158a40_S3, field_48, 0x48);
struct Unk_1158a40_Local58_0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_1158a40_Local58_0, field_48, 0x48);
struct Unk_1158a40_S0 {
    u64 _0[0x20];
};
struct Unk_115bd30_Local40 {
    u64 field_0;
    u64 field_8;
};
PKMN_OFFSET_ASSERT(Unk_115bd30_Local40, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_115bd30_Local40, field_8, 0x8);
struct Unk_115bd30_Self {
    u8 _0[0x3b1];
    u8 field_3b1;
    u8 _3b2[0xe];
    u8 field_3c0;
};
PKMN_OFFSET_ASSERT(Unk_115bd30_Self, field_3b1, 0x3b1);
PKMN_OFFSET_ASSERT(Unk_115bd30_Self, field_3c0, 0x3c0);
namespace nn {
namespace os {
u64 GetCurrentThread();
}
}  // namespace nn
void Unk_5cf8f0(nn::os::LightEventType*);
void Unk_5cf8e0(nn::os::LightEventType*);
void Unk_11580a0(void*);
bool Unk_1144eb0(void*, u32);
class Unk_1161280_Self;
bool Unk_1161280(Unk_1161280_Self*, const Unk_241c218_Pair&);

// 0x7101158a40
u64 Unk_1158a40(void* a0, void* a1) {
    Unk_1158a40_Self* self = static_cast<Unk_1158a40_Self*>(a0);
    Unk_1158a40_Arg1* p1_ = static_cast<Unk_1158a40_Arg1*>(a1);
    Unk_1158a40_Local58_0* l1;
    Unk_1158a40_S0 l0;
    u64 r0;
    u64 c0;
    bool b0;
    u64 v0;
    u64 c1;
    bool b1;
    Unk_1158a40_S1* p0;
    Unk_1158a40_S3* p1;
    u64 v1;
    u64 v2;
    Unk_1158a40_Local58_0* p2;
    bool r1;
    Unk_1158a40_Local58_0* p3;
    bool v3;
    u64 v4;
label0:;
    memset(&l0, 0, 0x100);
    r0 = nn::os::GetCurrentThread();
    c0 = 0;
    b0 = __atomic_compare_exchange_n(&self->field_e8, &c0, r0, false, __ATOMIC_ACQUIRE,
                                     __ATOMIC_ACQUIRE);
    if (b0) {
    label1:;
        v0 = 0;
    } else {
    label2:;
        for (;;) {
        label3:;
            Unk_5cf8f0(reinterpret_cast<nn::os::LightEventType*>(self->field_dc));
            c1 = 0;
            b1 = __atomic_compare_exchange_n(&*&self->field_e8, &c1, r0, false, __ATOMIC_ACQUIRE,
                                             __ATOMIC_ACQUIRE);
            if (b1) {
                break;
            }
        label4:;
        }
    label5:;
        v0 = 0;
    }
    for (;;) {
    label6:;
        p0 = reinterpret_cast<Unk_1158a40_S1*>(
            *reinterpret_cast<u64*>(static_cast<u8*>(self->field_f0) + v0));
        if (p0 != nullptr) {
        label7:;
            reinterpret_cast<Unk_1158a40_S2*>(&p0->field_48)->vf2();
        }
    label8:;
        p1 = reinterpret_cast<Unk_1158a40_S3*>(
            *reinterpret_cast<u64*>(reinterpret_cast<u8*>(&l0) + v0));
        *reinterpret_cast<u64*>(reinterpret_cast<u8*>(&l0) + v0) = reinterpret_cast<u64>(p0);
        if (p1 != nullptr) {
        label9:;
            reinterpret_cast<Unk_1158a40_S4*>(&p1->field_48)->vf3();
        }
    label10:;
        if (v0 + 8 == 0x100) {
            break;
        }
    label11:;
        v0 = v0 + 8;
    }
label12:;
    __atomic_exchange_n(&*&self->field_e8, 0, __ATOMIC_RELEASE);
    Unk_5cf8e0(reinterpret_cast<nn::os::LightEventType*>(self->field_dc));
    v1 = 0;
    v2 = 0;
    for (;;) {
    label13:;
        p2 = reinterpret_cast<Unk_1158a40_Local58_0*>(
            *reinterpret_cast<u64*>(reinterpret_cast<u8*>(&l0) + v2));
        if (p2 != nullptr) {
        label14:;
            if (p1_->field_0 != 0) {
            label15:;
                reinterpret_cast<Unk_1158a40_Local58_0_48*>(&p2->field_48)->vf2();
                l1 = p2;
                reinterpret_cast<Unk_1158a40_Local58_0_48*>(&p2->field_48)->vf2();
                r1 = reinterpret_cast<bool (*)(void*, void*)>(p1_->field_0)(p1_->field_20, &l1);
                p3 = l1;
                if (p3 != nullptr) {
                label16:;
                    reinterpret_cast<Unk_1158a40_Local58_0_48*>(&p3->field_48)->vf3();
                    l1 = nullptr;
                }
            label17:;
                reinterpret_cast<Unk_1158a40_Local58_0_48*>(&p2->field_48)->vf3();
                v3 = r1;
            } else {
            label18:;
                v3 = true;
            }
        label19:;
            if (v3) {
            label20:;
                v4 = v1 + 1;
            } else {
            label21:;
                v4 = v1;
            }
        } else {
        label22:;
            v4 = v1;
        }
    label23:;
        if (v2 + 8 == 0x100) {
            break;
        }
    label24:;
        v1 = v4;
        v2 = v2 + 8;
    }
label25:;
    Unk_11580a0(&l0);
    return v4;
}

// 0x710115bd30
void Unk_115bd30(void* a0, u32 a1) {
    Unk_115bd30_Self* self = static_cast<Unk_115bd30_Self*>(a0);
    u32 v0 = Unk_1144eb0(Unk_ByValue(Unk_239a418_Ref<Unk_115bd30_Self>(self)), a1);
    if (v0 != 0) {
        return;
    }
    if (Unk_Get(self->field_3c0) == 0) {
        return;
    }
    u8 v1 = Unk_Get(self->field_3b1);
    if (a1 != 1) {
        return;
    }
    if (v1 != 0) {
        return;
    }
    Unk_115bd30_Local40 l0;
    l0.field_0 = 0xb3950b703bb41ba1;
    l0.field_8 = 0;
    Unk_1161280(reinterpret_cast<Unk_1161280_Self*>(self),
                *reinterpret_cast<Unk_241c218_Pair*>(&l0));
}

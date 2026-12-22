// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_23d4470_Callable;
template <typename>
struct Unk_239a418_Ref;
namespace nn {
namespace os {
struct LightEventType;
}
}  // namespace nn
namespace nn {
namespace os {
struct TlsSlot {
    u32 _innerValue;
};
}  // namespace os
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
        if (m_ptr != nullptr)
            Unk_CountOf(m_ptr)->vf2();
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
struct Unk_239a418;
struct Unk_23f43c8_0 {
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
    u8 _8[0x40];
};
struct Unk_23f43c8_48 {
    virtual void vf48_0();
    virtual void vf48_1();
    virtual void vf48_2();
    virtual void vf48_3();
    virtual void vf48_4();
    virtual void vf48_5();
};
struct Unk_23f43c8_50 {
    virtual void vf50_0();
    virtual void vf50_1();
    virtual void vf50_2();
};
struct Unk_23f43c8 : Unk_23f43c8_0, Unk_23f43c8_48, Unk_23f43c8_50 {
    void vf0();
    Unk_23f43c8(Unk_239a418_Ref<Unk_239a418>, Unk_239a418_Ref<Unk_239a418>);
    u8 _58[0x20];
};
struct Unk_2422d48 : Unk_23f43c8 {
    void vf0();
    Unk_2422d48(Unk_239a418_Ref<Unk_239a418>, Unk_239a418_Ref<Unk_239a418>);
    u64 field_78;
    u64 field_80;
    u64 field_88;
    u8 _90[0x8];
    void* field_98;
    void* field_a0;
    u64 field_a8;
    u64 field_b0;
    u64 field_b8;
    u32 field_c0;
    u8 _c4[0x4];
    u64 field_c8;
    u32 field_d0;
};
PKMN_OFFSET_ASSERT(Unk_2422d48, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_2422d48, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_2422d48, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_2422d48, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_2422d48, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_2422d48, field_a8, 0xa8);
PKMN_OFFSET_ASSERT(Unk_2422d48, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_2422d48, field_b8, 0xb8);
PKMN_OFFSET_ASSERT(Unk_2422d48, field_c0, 0xc0);
PKMN_OFFSET_ASSERT(Unk_2422d48, field_c8, 0xc8);
PKMN_OFFSET_ASSERT(Unk_2422d48, field_d0, 0xd0);
struct Unk_239a418 {
    Unk_239a418() {}
    Unk_239a418(const Unk_239a418&);
};
struct Unk_17e9010_Result {
    u64 _0[0x10];
    u64 field_80;
};
PKMN_OFFSET_ASSERT(Unk_17e9010_Result, field_80, 0x80);
struct Unk_1127d00_Owner {
    void Unk_1127d00(u64, Unk_23d4470_Callable&, bool);
    u32 _0[0x19];
    u8 field_64[0xc];
    u64 field_70;
};
PKMN_OFFSET_ASSERT(Unk_1127d00_Owner, field_64, 0x64);
PKMN_OFFSET_ASSERT(Unk_1127d00_Owner, field_70, 0x70);
struct Unk_1200ca0_Arg2_8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_1200ca0_Arg2_10_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_1200ca0_Arg2_8;
struct Unk_1200ca0_Arg2_10;
struct Unk_1200ca0_Locald0 {
    u64 field_0;
    u64 field_8;
    u64 field_10;
    u64 field_18;
    u64 field_20;
    Unk_1200ca0_Arg2_8* field_28;
    Unk_1200ca0_Arg2_10* field_30;
    u8 _38[0x48];
};
PKMN_OFFSET_ASSERT(Unk_1200ca0_Locald0, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_1200ca0_Locald0, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_1200ca0_Locald0, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_1200ca0_Locald0, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_1200ca0_Locald0, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_1200ca0_Locald0, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_1200ca0_Locald0, field_30, 0x30);
struct Unk_1200ca0_Arg2 {
    u64 field_0;
    Unk_1200ca0_Arg2_8* field_8;
    Unk_1200ca0_Arg2_10* field_10;
};
PKMN_OFFSET_ASSERT(Unk_1200ca0_Arg2, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_1200ca0_Arg2, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_1200ca0_Arg2, field_10, 0x10);
struct Unk_1200ca0_Arg2_8 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_1200ca0_Arg2_8, field_48, 0x48);
struct Unk_1200ca0_Arg2_10 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_1200ca0_Arg2_10, field_48, 0x48);
namespace nn {
namespace os {
Unk_17e9010_Result* GetTlsValue(nn::os::TlsSlot);
}
}  // namespace nn
u64 Unk_65d700();
extern u32 Unk_2771620;
namespace nn {
namespace os {
u64 GetCurrentThread();
}
}  // namespace nn
void Unk_5cf8f0(nn::os::LightEventType*);
void Unk_1200e30(void*, void*);
void Unk_1200ed0(void*);
void Unk_1200f20(void*, void*);
void Unk_1200f80(void*, void*);
void Unk_5cf8e0(nn::os::LightEventType*);

// 0x71011fdbc0
Unk_2422d48::Unk_2422d48(Unk_239a418_Ref<Unk_239a418> a0, Unk_239a418_Ref<Unk_239a418> a1)
    : Unk_23f43c8(Unk_239a418_Ref<Unk_239a418>(a0.m_ptr), Unk_239a418_Ref<Unk_239a418>(a1.m_ptr)) {
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(this) + 0x8e) = 0;
    field_78 = 0;
    field_88 = 0;
    field_98 = &field_98;
    field_80 = 0;
    field_a0 = &field_98;
    field_a8 = 0;
    Unk_17e9010_Result* r0 = nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620});
    u64 v2;
    if (r0 != nullptr) {
        u64 v0 = r0->field_80;
        if (v0 != 0) {
            u64 v1 = reinterpret_cast<u64*>(reinterpret_cast<u8*>(r0) - 0x8)[v0];
            if (v1 != 0) {
                v2 = v1;
                field_b0 = v2;
                field_b8 = 0;
                field_c0 = 0;
                field_c8 = 0;
                field_d0 = 0;
                return;
            }
        }
    }
    u64 r1 = Unk_65d700();
    v2 = r1;
    field_b0 = v2;
    field_b8 = 0;
    field_c0 = 0;
    field_c8 = 0;
    field_d0 = 0;
}

// 0x7101200ca0
void Unk_1200ca0(void* a0, u64 a1, void* a2, bool a3) {
    Unk_1200ca0_Arg2* p2_ = static_cast<Unk_1200ca0_Arg2*>(a2);
    u64 r0 = nn::os::GetCurrentThread();
    u64 c0 = 0;
    bool b0 = __atomic_compare_exchange_n(&static_cast<Unk_1127d00_Owner*>(a0)->field_70, &c0, r0,
                                          false, __ATOMIC_ACQUIRE, __ATOMIC_ACQUIRE);
    if (!b0) {
        bool b1;
        do {
            Unk_5cf8f0(reinterpret_cast<nn::os::LightEventType*>(
                static_cast<Unk_1127d00_Owner*>(a0)->field_64));
            u64 c1 = 0;
            b1 = __atomic_compare_exchange_n(&*&static_cast<Unk_1127d00_Owner*>(a0)->field_70, &c1,
                                             r0, false, __ATOMIC_ACQUIRE, __ATOMIC_ACQUIRE);
        } while (!b1);
    }
    u64 v0 = p2_->field_0;
    Unk_1200ca0_Arg2_8* p0 = p2_->field_8;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_1200ca0_Arg2_8_48*>(&p0->field_48)->vf2();
    }
    Unk_1200ca0_Arg2_10* p1 = p2_->field_10;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_1200ca0_Arg2_10_48*>(&p1->field_48)->vf2();
    }
    Unk_1200ca0_Locald0 l0;
    l0.field_10 = 0;
    l0.field_18 = 0;
    l0.field_0 = 0;
    l0.field_8 = 0;
    l0.field_20 = v0;
    l0.field_28 = p0;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_1200ca0_Arg2_8_48*>(&p0->field_48)->vf2();
    }
    l0.field_30 = p1;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_1200ca0_Arg2_10_48*>(&p1->field_48)->vf2();
    }
    l0.field_0 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_1200e30));
    l0.field_8 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_1200ed0));
    l0.field_10 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_1200f20));
    l0.field_18 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_1200f80));
    static_cast<Unk_1127d00_Owner*>(a0)->Unk_1127d00(
        a1, *reinterpret_cast<Unk_23d4470_Callable*>(&l0), (a3 & 1) != 0);
    u64 v1 = l0.field_8;
    if (v1 != 0) {
        void* p2 = &l0.field_20;
        l0.field_10 = 0;
        l0.field_18 = 0;
        l0.field_0 = 0;
        l0.field_8 = 0;
        reinterpret_cast<void (*)(void*)>(v1)(p2);
    }
    if (p1 != nullptr) {
        reinterpret_cast<Unk_1200ca0_Arg2_10_48*>(&p1->field_48)->vf3();
    }
    if (p0 != nullptr) {
        reinterpret_cast<Unk_1200ca0_Arg2_8_48*>(&p0->field_48)->vf3();
    }
    __atomic_exchange_n(&*&static_cast<Unk_1127d00_Owner*>(a0)->field_70, 0, __ATOMIC_RELEASE);
    Unk_5cf8e0(
        reinterpret_cast<nn::os::LightEventType*>(static_cast<Unk_1127d00_Owner*>(a0)->field_64));
}

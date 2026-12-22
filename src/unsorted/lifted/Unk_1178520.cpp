// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_239a418;
struct Unk_b33500_Self;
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
struct Unk_1178520_Self {
    u64 _0[0xc];
    void* field_60;
    u8 _68[0x4];
    u8 field_6c[0xc];
    u64 field_78;
};
PKMN_OFFSET_ASSERT(Unk_1178520_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_1178520_Self, field_6c, 0x6c);
PKMN_OFFSET_ASSERT(Unk_1178520_Self, field_78, 0x78);
struct Unk_1178520_Arg1_0 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_239a418_Ref<void> vf2();
};
namespace nn {
namespace os {
u64 GetCurrentThread();
}
}  // namespace nn
void Unk_5cf8f0(nn::os::LightEventType*);
void Unk_b33700(const Unk_b33500_Self*, Unk_239a418_Ref<Unk_239a418>);
void Unk_5cf8e0(nn::os::LightEventType*);

// 0x7101178520
void Unk_1178520(void* a0, void* a1) {
    Unk_1178520_Self* self = static_cast<Unk_1178520_Self*>(a0);
    Unk_1178520_Arg1_0** p1_ = static_cast<Unk_1178520_Arg1_0**>(a1);
    u64 r0 = nn::os::GetCurrentThread();
    u64 c0 = 0;
    bool b0 = __atomic_compare_exchange_n(&self->field_78, &c0, r0, false, __ATOMIC_ACQUIRE,
                                          __ATOMIC_ACQUIRE);
    if (!b0) {
        bool b1;
        do {
            Unk_5cf8f0(reinterpret_cast<nn::os::LightEventType*>(self->field_6c));
            u64 c1 = 0;
            b1 = __atomic_compare_exchange_n(&*&self->field_78, &c1, r0, false, __ATOMIC_ACQUIRE,
                                             __ATOMIC_ACQUIRE);
        } while (!b1);
    }
    Unk_b33700(static_cast<const Unk_b33500_Self*>(self->field_60),
               Unk_239a418_Ref<Unk_239a418>((*p1_)->vf2()));
    __atomic_exchange_n(&*&self->field_78, 0, __ATOMIC_RELEASE);
    Unk_5cf8e0(reinterpret_cast<nn::os::LightEventType*>(self->field_6c));
}

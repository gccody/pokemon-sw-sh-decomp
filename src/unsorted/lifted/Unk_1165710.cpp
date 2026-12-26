// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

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
struct Unk_1165710_Self_78 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x478];
    bool field_4c8;
    u8 _4c9[0xb];
    u8 field_4d4[0xc];
    u64 field_4e0;
};
PKMN_OFFSET_ASSERT(Unk_1165710_Self_78, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_1165710_Self_78, field_4c8, 0x4c8);
PKMN_OFFSET_ASSERT(Unk_1165710_Self_78, field_4d4, 0x4d4);
PKMN_OFFSET_ASSERT(Unk_1165710_Self_78, field_4e0, 0x4e0);
struct Unk_1165710_Self_78_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_1165710_Self {
    u64 _0[0xc];
    void* field_60;
    u8 _68[0x10];
    Unk_1165710_Self_78* field_78;
};
PKMN_OFFSET_ASSERT(Unk_1165710_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_1165710_Self, field_78, 0x78);
struct Unk_1165710_S0 {
    u64 _0[0x1];
};
namespace nn {
namespace os {
u64 GetCurrentThread();
}
}  // namespace nn
void Unk_5cf8f0(nn::os::LightEventType*);
void Unk_5cf8e0(nn::os::LightEventType*);
class Unk_239a418;
class Unk_239a418_Allocator;
class Unk_241bdb0;
struct Unk_New {
    template <class T, class... Args>
    T* Create(Unk_239a418_Allocator*, Args&&...);
};
class Unk_1168430_Group;
class Unk_1139f10_Self;
struct Unk_241c218_Pair {
    u64 field_0;
    u64 field_8;
};
template <class... Rest>
void Unk_1168430_AddAll(u64,
                        Unk_239a418_Ref<Unk_1168430_Group>,
                        Unk_241c218_Pair,
                        bool,
                        Unk_1139f10_Self*,
                        Rest...);

// 0x7101165710
void Unk_1165710(void* a0, u64 a1, u64 a2, void* a3, void* a4) {
    Unk_1165710_Self* self = static_cast<Unk_1165710_Self*>(a0);
    Unk_1165710_Self_78* p0 = self->field_78;
    if (p0 != nullptr) {
        u64 r0 = nn::os::GetCurrentThread();
        u64 c0 = 0;
        bool b0 = __atomic_compare_exchange_n(&p0->field_4e0, &c0, r0, false, __ATOMIC_ACQUIRE,
                                              __ATOMIC_ACQUIRE);
        void* p1;
        if (b0) {
            p1 = p0->field_4d4;
        } else {
            bool b1;
            do {
                Unk_5cf8f0(reinterpret_cast<nn::os::LightEventType*>(p0->field_4d4));
                u64 c1 = 0;
                b1 = __atomic_compare_exchange_n(&*&p0->field_4e0, &c1, r0, false, __ATOMIC_ACQUIRE,
                                                 __ATOMIC_ACQUIRE);
            } while (!b1);
            p1 = p0->field_4d4;
        }
        p0->field_4c8 = false;
        __atomic_exchange_n(&*&p0->field_4e0, 0, __ATOMIC_RELEASE);
        Unk_5cf8e0(static_cast<nn::os::LightEventType*>(p1));
        Unk_1165710_Self_78* p2 = self->field_78;
        if (p2 != nullptr) {
            reinterpret_cast<Unk_1165710_Self_78_48*>(&p2->field_48)->vf3();
            self->field_78 = nullptr;
        }
    }
    void* p3 = self->field_60;
    Unk_1165710_S0 l1;
    Unk_1165710_Self* l0;
    l0 = self;
    Unk_1165710_Self_78* r1 =
        reinterpret_cast<Unk_1165710_Self_78*>(reinterpret_cast<Unk_New*>(&l1)->Create<Unk_241bdb0>(
            reinterpret_cast<Unk_239a418_Allocator*>(p3), reinterpret_cast<Unk_239a418*&>(l0)));
    if (r1 != nullptr) {
        reinterpret_cast<Unk_1165710_Self_78_48*>(&r1->field_48)->vf2();
    }
    Unk_1165710_Self_78* p4 = self->field_78;
    if (p4 != nullptr) {
        reinterpret_cast<Unk_1165710_Self_78_48*>(&p4->field_48)->vf3();
        self->field_78 = nullptr;
    }
    self->field_78 = r1;
    Unk_1168430_AddAll(reinterpret_cast<u64>(self),
                       Unk_239a418_Ref<Unk_1168430_Group>(reinterpret_cast<Unk_1168430_Group*>(r1)),
                       Unk_241c218_Pair{a1, a2}, true, static_cast<Unk_1139f10_Self*>(a3),
                       static_cast<Unk_1139f10_Self*>(a4));
}

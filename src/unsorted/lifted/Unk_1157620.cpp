// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_239a418_Allocator;
struct Unk_ea9e40;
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
template <typename T>
inline void Unk_RetainFrom(T*& slot, T* const& other) {
    slot = other;
    if (other != nullptr)
        Unk_CountOf(other)->vf2();
}
template <typename T>
inline T* Unk_Copied(T* const& other) {
    T* ptr;
    Unk_RetainFrom(ptr, other);
    return ptr;
}
template <class T, u64 Offset>
struct Unk_ItemsAt {
    template <class Index>
    T& Unk_At(Index at) {
        return items[at];
    }
    u8 _0[Offset];
    T items[1];
};
template <typename T>
inline void Unk_Retain(T*& slot, T* ptr) {
    slot = ptr;
    if (ptr != nullptr)
        Unk_CountOf(ptr)->vf2();
}
struct Unk_New {
    template <class T0, class... T1>
    T0* Create(Unk_239a418_Allocator*, T1&&...);
};
struct Unk_23c1a68 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_23c1a68, field_48, 0x48);
struct Unk_1157620_Return {
    Unk_1157620_Return() {}
    Unk_1157620_Return(const Unk_1157620_Return&);
    Unk_23c1a68* field_0;
};
PKMN_OFFSET_ASSERT(Unk_1157620_Return, field_0, 0x0);
struct Unk_1157620_Local50_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_1157620_Local50_8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_1157620_Local50_0;
struct Unk_1157620_Local50_8;
struct Unk_1157620_Local50 {
    Unk_1157620_Local50_0* field_0;
    Unk_1157620_Local50_8* field_8;
};
PKMN_OFFSET_ASSERT(Unk_1157620_Local50, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_1157620_Local50, field_8, 0x8);
struct Unk_1157620_Self {
    u64 _0[0xc];
    void* field_60;
    u8 _68[0x74];
    u8 field_dc[0xc];
    u64 field_e8;
    Unk_23c1a68** field_f0;
    Unk_23c1a68** field_f8;
};
PKMN_OFFSET_ASSERT(Unk_1157620_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_1157620_Self, field_dc, 0xdc);
PKMN_OFFSET_ASSERT(Unk_1157620_Self, field_e8, 0xe8);
PKMN_OFFSET_ASSERT(Unk_1157620_Self, field_f0, 0xf0);
PKMN_OFFSET_ASSERT(Unk_1157620_Self, field_f8, 0xf8);
struct Unk_1157620_Return_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_1157620_S0 {
    u64 _0[0x1];
    Unk_1157620_Local50_0* field_8;
};
PKMN_OFFSET_ASSERT(Unk_1157620_S0, field_8, 0x8);
struct Unk_1157620_S1 {
    Unk_1157620_Local50_8* field_0;
    u8 _8[0x8];
};
PKMN_OFFSET_ASSERT(Unk_1157620_S1, field_0, 0x0);
struct Unk_1157620_Local50_0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_1157620_Local50_0, field_48, 0x48);
struct Unk_1157620_Local50_8 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_1157620_Local50_8, field_48, 0x48);
void Unk_ea9e40_call(const Unk_ea9e40*, void*);
namespace nn {
namespace os {
u64 GetCurrentThread();
}
}  // namespace nn
void Unk_5cf8f0(nn::os::LightEventType*);
void Unk_5cf8e0(nn::os::LightEventType*);

// 0x7101157620
Unk_1157620_Return Unk_1157620(void* a0, u32 a1) {
    Unk_1157620_Self* self = static_cast<Unk_1157620_Self*>(a0);
    Unk_1157620_Return result;
    Unk_1157620_Local50 l0;
    Unk_23c1a68* r0;
    Unk_1157620_Local50_0* p0;
    s64 v0;
    Unk_1157620_Local50_8* p1;
    u64 r1;
    u64 c0;
    bool b0;
    u64 c1;
    bool b1;
    Unk_23c1a68** p2;
    Unk_23c1a68** p3;
    Unk_23c1a68** p4;
    Unk_23c1a68* p5;
    Unk_23c1a68* p6;
    r0 = Unk_New().Create<Unk_23c1a68>(static_cast<Unk_239a418_Allocator*>(self->field_60));
    Unk_Retain(result.field_0, r0);
    p0 = reinterpret_cast<Unk_ItemsAt<Unk_1157620_S0, 0x80>*>(self)
             ->Unk_At(static_cast<s32>(a1))
             .field_8;
    v0 = static_cast<s64>(static_cast<s32>(a1));
    if (p0 != nullptr) {
        reinterpret_cast<Unk_1157620_Local50_0_48*>(&p0->field_48)->vf2();
    }
    p1 = reinterpret_cast<Unk_ItemsAt<Unk_1157620_S1, 0x90>*>(self)->Unk_At(v0).field_0;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_1157620_Local50_8_48*>(&p1->field_48)->vf2();
        reinterpret_cast<Unk_1157620_Local50_8_48*>(&p1->field_48)->vf3();
    label0:;
        if (p0 != nullptr) {
            reinterpret_cast<Unk_1157620_Local50_0_48*>(&p0->field_48)->vf3();
        }
        l0.field_0 = p0;
        l0.field_8 = p1;
        {
            Unk_239a418_Ref<Unk_23c1a68> l1((r0));
            Unk_ea9e40_call(reinterpret_cast<const Unk_ea9e40*>(&l1), &l0);
        }
        r1 = nn::os::GetCurrentThread();
        c0 = 0;
        b0 = __atomic_compare_exchange_n(&self->field_e8, &c0, r1, false, __ATOMIC_ACQUIRE,
                                         __ATOMIC_ACQUIRE);
        if (!b0) {
            do {
                Unk_5cf8f0(reinterpret_cast<nn::os::LightEventType*>(self->field_dc));
                c1 = 0;
                b1 = __atomic_compare_exchange_n(&*&self->field_e8, &c1, r1, false,
                                                 __ATOMIC_ACQUIRE, __ATOMIC_ACQUIRE);
            } while (!b1);
        }
        p2 = self->field_f0;
        p3 = self->field_f8;
        if (p2 != p3) {
            p4 = p2;
            for (;;) {
                if (*p4 == nullptr) {
                    p5 = Unk_Copied(result.field_0);
                    p6 = *p4;
                    *p4 = p5;
                    if (p6 == nullptr) {
                        break;
                    }
                    reinterpret_cast<Unk_1157620_Return_0_48*>(&p6->field_48)->vf3();
                    break;
                }
                if (p3 == p4 + 1) {
                    break;
                }
                p4 = p4 + 1;
            }
        }
        __atomic_exchange_n(&*&self->field_e8, 0, __ATOMIC_RELEASE);
        Unk_5cf8e0(reinterpret_cast<nn::os::LightEventType*>(self->field_dc));
        return result;
    }
    goto label0;
}

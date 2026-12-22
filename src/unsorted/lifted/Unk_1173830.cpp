// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <arm_neon.h>
#include <stdlib.h>
#include <types.h>

struct Unk_113e9c0;
struct Unk_113e9c0_arg1;
struct Unk_1173fa0;
struct Unk_239a418;
template <typename>
struct Unk_2771620_Allocator;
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
namespace std {
inline namespace __1 {
template <typename, typename>
struct vector;
}
}  // namespace std
struct Unk_239a418_Type {
    explicit Unk_239a418_Type(Unk_239a418_Type* parent) : field_0(parent) {}
    Unk_239a418_Type* field_0;
};
struct Unk_1160d50_Return {
    u64 field_0;
    u64 field_8;
};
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
template <u32 N>
struct alignas(16) Unk_Block16 {
    u64 words[N / 8];
};
inline bool Unk_IsKind(Unk_239a418_Type* type, Unk_239a418_Type* kind) {
    for (; type != nullptr; type = type->field_0) {
        if (type == kind)
            return true;
    }
    return false;
}
template <typename T>
inline Unk_239a418_Ref<T> Unk_LockAs(void* handle) {
    u8* at = static_cast<u8*>(handle);
    s32* references = reinterpret_cast<s32*>(at + 0x54);
    s32 count = __atomic_load_n(references, __ATOMIC_RELAXED);
    if (count == 0)
        return Unk_239a418_Ref<T>();
    do {
        if (!Unk_IsKind(*reinterpret_cast<Unk_239a418_Type**>(at + 0x58), T::Unk_GetType()))
            return Unk_239a418_Ref<T>();
        if (__atomic_compare_exchange_n(references, &count, count + 1, true, __ATOMIC_RELAXED,
                                        __ATOMIC_RELAXED)) {
            Unk_239a418_Ref<T> result;
            u8* object = *reinterpret_cast<u8**>(at + 0x60);
            result.m_ptr = object != nullptr ? reinterpret_cast<T*>(object - 0x50) : nullptr;
            return result;
        }
    } while (count != 0);
    return Unk_239a418_Ref<T>();
}
struct Unk_Vector {
    float32x4_t value;
};
struct Unk_27771d8 {
    static Unk_239a418_Type* Unk_GetType();
};
struct Unk_27771c8 {
    static Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_27771d8::Unk_GetType());
        return &type;
    }
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x60];
    float32x4_t field_b0;
};
PKMN_OFFSET_ASSERT(Unk_27771c8, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_27771c8, field_b0, 0xb0);
struct Unk_1173830_Self_58_0;
struct Unk_1173830_Self_58 {
    Unk_1173830_Self_58_0* field_0;
    u8 _8[0x8];
    u64 field_10;
    u64 field_18;
};
PKMN_OFFSET_ASSERT(Unk_1173830_Self_58, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_1173830_Self_58, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_1173830_Self_58, field_18, 0x18);
struct Unk_27771c8_Object_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_1173830_Self {
    u64 _0[0xb];
    Unk_1173830_Self_58* field_58;
    Unk_1173830_Self_58* field_60;
};
PKMN_OFFSET_ASSERT(Unk_1173830_Self, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_1173830_Self, field_60, 0x60);
struct Unk_1173830_Self_58_0 {
    u64 _0[0xd];
    void* field_68;
};
PKMN_OFFSET_ASSERT(Unk_1173830_Self_58_0, field_68, 0x68);
struct Unk_1173830_S0 {
    u64 _0[0x16];
    u64 field_b0;
    u64 field_b8;
};
PKMN_OFFSET_ASSERT(Unk_1173830_S0, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_1173830_S0, field_b8, 0xb8);
struct alignas(16) Unk_1173de0_Local50 {
    u64 field_0;
    u8 _8[0x8];
    u64 field_10;
    u64 field_18;
};
PKMN_OFFSET_ASSERT(Unk_1173de0_Local50, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_1173de0_Local50, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_1173de0_Local50, field_18, 0x18);
template <>
struct std::__1::vector<Unk_1173fa0, Unk_2771620_Allocator<Unk_1173fa0>> {
    template <class T0>
    void __push_back_slow_path(T0&&);
};
struct Unk_17e9010_Result {
    u64 _0[0x10];
    u64 field_80;
};
PKMN_OFFSET_ASSERT(Unk_17e9010_Result, field_80, 0x80);
struct Unk_1173de0_Self {
    u64 _0[0xb];
    u8 field_58[0x8];
    void* field_60;
    void* field_68;
    u64 field_70;
};
PKMN_OFFSET_ASSERT(Unk_1173de0_Self, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_1173de0_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_1173de0_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_1173de0_Self, field_70, 0x70);
struct Unk_11746f0_Self_398;
struct Unk_11746f0_Self {
    u64 _0[0x73];
    Unk_11746f0_Self_398* field_398;
    u8 _3a0[0x84];
    u8 field_424[0xc];
    u64 field_430;
};
PKMN_OFFSET_ASSERT(Unk_11746f0_Self, field_398, 0x398);
PKMN_OFFSET_ASSERT(Unk_11746f0_Self, field_424, 0x424);
PKMN_OFFSET_ASSERT(Unk_11746f0_Self, field_430, 0x430);
struct Unk_11746f0_Self_398 {
    u32 _0[0x15];
    u32 field_54;
};
PKMN_OFFSET_ASSERT(Unk_11746f0_Self_398, field_54, 0x54);
struct Unk_11746f0_Local40 {
    u64 field_0;
    u64 field_8;
};
PKMN_OFFSET_ASSERT(Unk_11746f0_Local40, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_11746f0_Local40, field_8, 0x8);
struct Unk_11746f0_Local50 {
    u64 field_0;
    u64 field_8;
};
PKMN_OFFSET_ASSERT(Unk_11746f0_Local50, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_11746f0_Local50, field_8, 0x8);
namespace nn {
namespace os {
Unk_17e9010_Result* GetTlsValue(nn::os::TlsSlot);
}
}  // namespace nn
extern u32 Unk_2771620;
namespace nn {
namespace os {
u64 GetCurrentThread();
}
}  // namespace nn
void Unk_5cf8f0(nn::os::LightEventType*);
void Unk_5cf8e0(nn::os::LightEventType*);
Unk_1160d50_Return Unk_1160d50(Unk_239a418*);
bool Unk_113e9c0_check(const Unk_113e9c0*, const Unk_113e9c0_arg1*);

// 0x7101173830
void Unk_1173830(void* a0) {
    Unk_1173830_Self* self = static_cast<Unk_1173830_Self*>(a0);
    Unk_1173830_Self_58* p0 = self->field_58;
    Unk_1173830_Self_58* p1 = self->field_60;
    if (p0 == p1) {
        return;
    }
    Unk_1173830_Self_58* p2 = p0;
    do {
        void* p3 = p2->field_0->field_68;
        Unk_27771c8* p4;
        if (p3 != nullptr) {
            Unk_27771c8* r0 = Unk_LockAs<Unk_27771c8>(p3).Release();
            p4 = r0;
        } else {
            p4 = nullptr;
        }
        if (p4 == nullptr) {
            p2->field_18 = static_cast<Unk_1173830_S0*>(nullptr)->field_b8;
            p2->field_10 = static_cast<Unk_1173830_S0*>(nullptr)->field_b0;
        } else {
            reinterpret_cast<Unk_Vector&>(*reinterpret_cast<float32x4_t*>(
                reinterpret_cast<u8*>(p2) + 0x10)) = reinterpret_cast<Unk_Vector&>(p4->field_b0);
            reinterpret_cast<Unk_27771c8_Object_48*>(&p4->field_48)->vf3();
        }
        p2 = p2 + 1;
    } while (static_cast<void*>(p2) != p1);
}

// 0x7101173de0
void Unk_1173de0(void* a0, u64 a1) {
    Unk_1173de0_Self* self = static_cast<Unk_1173de0_Self*>(a0);
    Unk_1173de0_Local50 l0;
    l0.field_18 = 0;
    l0.field_0 = a1;
    l0.field_10 = 0;
    void* p0 = self->field_60;
    if (p0 < self->field_68) {
        u64 v0 = self->field_70;
        Unk_17e9010_Result* r0 = nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620});
        u64 v1 = r0->field_80;
        if (v1 >= 0x10) {
            abort();
        }
        reinterpret_cast<u64*>(r0)[v1] = v0;
        ++r0->field_80;
        *static_cast<Unk_Block16<0x20>*>(p0) = *reinterpret_cast<Unk_Block16<0x20>*>(&l0);
        --r0->field_80;
        self->field_60 = static_cast<u8*>(self->field_60) + 0x20;
        return;
    }
    reinterpret_cast<std::__1::vector<Unk_1173fa0, Unk_2771620_Allocator<Unk_1173fa0>>*>(
        self->field_58)
        ->__push_back_slow_path<const Unk_1173fa0&>(*reinterpret_cast<Unk_1173fa0*>(&l0));
}

// 0x71011746f0
bool Unk_11746f0(void* a0) {
    Unk_11746f0_Self* self = static_cast<Unk_11746f0_Self*>(a0);
    u64 r0 = nn::os::GetCurrentThread();
    u64 c0 = 0;
    bool b0 = __atomic_compare_exchange_n(&self->field_430, &c0, r0, false, __ATOMIC_ACQUIRE,
                                          __ATOMIC_ACQUIRE);
    if (!b0) {
        bool b1;
        do {
            Unk_5cf8f0(reinterpret_cast<nn::os::LightEventType*>(self->field_424));
            u64 c1 = 0;
            b1 = __atomic_compare_exchange_n(&*&self->field_430, &c1, r0, false, __ATOMIC_ACQUIRE,
                                             __ATOMIC_ACQUIRE);
        } while (!b1);
    }
    Unk_11746f0_Self_398* p0 = self->field_398;
    bool v1;
    if (p0 != nullptr) {
        u32 v0 = __atomic_load_n(&p0->field_54, __ATOMIC_ACQUIRE);
        __atomic_exchange_n(&*&self->field_430, 0, __ATOMIC_RELEASE);
        Unk_5cf8e0(reinterpret_cast<nn::os::LightEventType*>(self->field_424));
        if (v0 != 0) {
            Unk_1160d50_Return r1 = Unk_1160d50(reinterpret_cast<Unk_239a418*>(self));
            Unk_11746f0_Local40 l0;
            l0.field_0 = r1.field_0;
            l0.field_8 = r1.field_8;
            Unk_11746f0_Local50 l1;
            l1.field_0 = 0x275dbcecced052c0;
            l1.field_8 = 0;
            v1 = Unk_113e9c0_check(reinterpret_cast<const Unk_113e9c0*>(&l0),
                                   reinterpret_cast<const Unk_113e9c0_arg1*>(&l1));
        } else {
            v1 = false;
        }
    } else {
        __atomic_exchange_n(&*&self->field_430, 0, __ATOMIC_RELEASE);
        Unk_5cf8e0(reinterpret_cast<nn::os::LightEventType*>(self->field_424));
        v1 = false;
    }
    return v1;
}

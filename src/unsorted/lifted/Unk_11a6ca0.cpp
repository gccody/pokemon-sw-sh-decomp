// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_1137070;
struct Unk_241b640;
struct Unk_ead0f0_Random;
namespace nn {
namespace os {
struct Tick {
    s64 tick;
};
}  // namespace os
}  // namespace nn
struct Unk_239a418_Type {
    explicit Unk_239a418_Type(Unk_239a418_Type* parent) : field_0(parent) {}
    Unk_239a418_Type* field_0;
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
struct Unk_11a6ca0_Self {
    u32 _0[0x29];
    f32 field_a4;
    u32 field_a8;
};
PKMN_OFFSET_ASSERT(Unk_11a6ca0_Self, field_a4, 0xa4);
PKMN_OFFSET_ASSERT(Unk_11a6ca0_Self, field_a8, 0xa8);
struct Unk_24ba5a8_Data_0 {
    u64 _0[0x13];
    void* field_98;
};
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0, field_98, 0x98);
struct Unk_11a6ca0_Return {
    u64 field_0;
    u64 field_8;
};
PKMN_OFFSET_ASSERT(Unk_11a6ca0_Return, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_11a6ca0_Return, field_8, 0x8);
struct Unk_1f2da68_Data {
    u64 field_0;
    u64 field_8;
};
PKMN_OFFSET_ASSERT(Unk_1f2da68_Data, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_1f2da68_Data, field_8, 0x8);
struct Unk_11a70f0_Return {
    u64 field_0;
    u64 field_8;
};
PKMN_OFFSET_ASSERT(Unk_11a70f0_Return, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_11a70f0_Return, field_8, 0x8);
struct Unk_11a82d0_Self {
    u64 _0[0x17];
    u64 field_b8;
    s64 field_c0;
};
PKMN_OFFSET_ASSERT(Unk_11a82d0_Self, field_b8, 0xb8);
PKMN_OFFSET_ASSERT(Unk_11a82d0_Self, field_c0, 0xc0);
struct Unk_27d8f98 {
    static Unk_239a418_Type* Unk_GetType();
};
struct Unk_241b428 {
    static Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_27d8f98::Unk_GetType());
        return &type;
    }
};
struct Unk_27e9f48 {
    static Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_241b428::Unk_GetType());
        return &type;
    }
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_27e9f48, field_48, 0x48);
struct Unk_27e9f48_Object_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
f32 Unk_ead150(Unk_ead0f0_Random*, f32);
void Unk_1137070_call(Unk_1137070*);
void* Unk_1197110(Unk_241b640*);
void Unk_11383d0(void*, u32);
void Unk_116c770(void*, u32);
void* Unk_11971b0(Unk_241b640*);
extern Unk_24ba5a8_Data_0* Unk_24ba5a8;
bool Unk_11a7c40(void*);
void Unk_11973a0(void*);
extern Unk_1f2da68_Data Unk_1f2da68;
namespace nn {
namespace os {
u64 ConvertToTimeSpan(nn::os::Tick);
}
}  // namespace nn
namespace nn {
namespace os {
u64 GetSystemTick();
}
}  // namespace nn
bool Unk_115b660(void*);
u32 Unk_11097c0(void*);
void** Unk_1197470(Unk_241b640*);
extern void* Unk_27ea710;

// 0x71011a6ca0
Unk_11a6ca0_Return Unk_11a6ca0(void* a0) {
    Unk_11a6ca0_Self* self = static_cast<Unk_11a6ca0_Self*>(a0);
    self->field_a8 = 0;
    self->field_a4 = Unk_ead150(static_cast<Unk_ead0f0_Random*>(Unk_24ba5a8->field_98), 3.0f);
    Unk_1137070_call(static_cast<Unk_1137070*>(Unk_1197110(reinterpret_cast<Unk_241b640*>(self))));
    Unk_11383d0(Unk_1197110(reinterpret_cast<Unk_241b640*>(self)), 0);
    Unk_116c770(Unk_11971b0(reinterpret_cast<Unk_241b640*>(self)), 3);
    return {0xc89d8a312dc270ad, 0};
}

// 0x71011a70f0
Unk_11a70f0_Return Unk_11a70f0(void* a0) {
    if (Unk_11a7c40(a0)) {
        Unk_11973a0(a0);
        return {0x78577b68905243b9, 0};
    }
    return {Unk_1f2da68.field_0, Unk_1f2da68.field_8};
}

// 0x71011a82d0
bool Unk_11a82d0(void* a0) {
    Unk_11a82d0_Self* self = static_cast<Unk_11a82d0_Self*>(a0);
    u64 v0 = nn::os::ConvertToTimeSpan(nn::os::Tick{static_cast<s64>(nn::os::GetSystemTick())}) -
             self->field_b8;
    self->field_c0 = v0;
    if (!(static_cast<f32>(static_cast<f64>(static_cast<s64>(v0)) / 1000000000.0) < 3e+01f)) {
        self->field_b8 =
            nn::os::ConvertToTimeSpan(nn::os::Tick{static_cast<s64>(nn::os::GetSystemTick())});
        void* p0 = Unk_27ea710;
        Unk_27e9f48* p1;
        if (p0 != nullptr) {
            Unk_27e9f48* r0 = Unk_LockAs<Unk_27e9f48>(p0).Release();
            p1 = r0;
        } else {
            p1 = nullptr;
        }
        bool r1 = Unk_115b660(p1);
        if (p1 != nullptr) {
            reinterpret_cast<Unk_27e9f48_Object_48*>(&p1->field_48)->vf3();
        }
        if (r1) {
            u32 v1 = Unk_11097c0(*Unk_1197470(reinterpret_cast<Unk_241b640*>(self))) == 4;
            return v1 != 0;
        }
    }
    return false;
}

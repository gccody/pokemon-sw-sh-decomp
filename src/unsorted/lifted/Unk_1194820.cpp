// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_241b640;
template <typename>
struct Unk_239a418_Ref;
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
struct Unk_239a418;
template <class T>
class Unk_113e530_Weak {
public:
    Unk_113e530_Weak() {}
    Unk_239a418_Ref<Unk_239a418> m_handle;
};
template <class T>
Unk_113e530_Weak<T>& Unk_113e530_Instance() {
    static Unk_113e530_Weak<T> instance;
    return instance;
}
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
struct Unk_27e9d10 {
    static Unk_239a418_Type* Unk_GetType();
};
struct Unk_241ce10 {
    static Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_27e9d10::Unk_GetType());
        return &type;
    }
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_241ce10, field_48, 0x48);
struct Unk_241ce10_Object_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_1194820_Self {
    u64 _0[0x1a];
    u64 field_d0;
};
PKMN_OFFSET_ASSERT(Unk_1194820_Self, field_d0, 0xd0);
struct Unk_1f2da68_Data {
    u64 field_0;
    u64 field_8;
};
PKMN_OFFSET_ASSERT(Unk_1f2da68_Data, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_1f2da68_Data, field_8, 0x8);
struct Unk_239a418 {
    Unk_239a418() {}
    Unk_239a418(const Unk_239a418&);
};
struct Unk_1194820_Return {
    u64 field_0;
    u64 field_8;
};
PKMN_OFFSET_ASSERT(Unk_1194820_Return, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_1194820_Return, field_8, 0x8);
bool Unk_1163060(Unk_241b640*, u64);
void Unk_1185b30(Unk_241ce10*);
void Unk_116f1c0_call(void*);
void* Unk_1197210(Unk_241b640*);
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
void Unk_116c770(void*, u32);
void* Unk_11971b0(Unk_241b640*);
extern Unk_1f2da68_Data Unk_1f2da68;

// 0x7101194820
Unk_1194820_Return Unk_1194820(void* a0) {
    Unk_1194820_Self* self = static_cast<Unk_1194820_Self*>(a0);
    if (Unk_1163060(reinterpret_cast<Unk_241b640*>(self), 0xa43769c1d2e74412)) {
        Unk_239a418* p0 = Unk_113e530_Instance<Unk_241ce10>().m_handle.m_ptr;
        Unk_241ce10* p1;
        if (p0 != nullptr) {
            Unk_241ce10* r0 = Unk_LockAs<Unk_241ce10>(p0).Release();
            p1 = r0;
        } else {
            p1 = nullptr;
        }
        Unk_1185b30(p1);
        if (p1 != nullptr) {
            reinterpret_cast<Unk_241ce10_Object_48*>(&p1->field_48)->vf3();
        }
        Unk_116f1c0_call(Unk_1197210(reinterpret_cast<Unk_241b640*>(self)));
        self->field_d0 =
            nn::os::ConvertToTimeSpan(nn::os::Tick{static_cast<s64>(nn::os::GetSystemTick())});
        Unk_116c770(Unk_11971b0(reinterpret_cast<Unk_241b640*>(self)), 2);
        return {0x938e665d908d3199, 0};
    }
    return {Unk_1f2da68.field_0, Unk_1f2da68.field_8};
}

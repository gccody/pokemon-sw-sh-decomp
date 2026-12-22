// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_b4c060;
namespace nn {
namespace os {
enum EventClearMode : s32;
}
}  // namespace nn
namespace nn {
namespace os {
struct LightEventType;
}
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
struct Unk_239a418_0 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    u8 _8[0x40];
};
struct Unk_239a418_48 {
    virtual void vf48_0();
    virtual void vf48_1();
    virtual void vf48_2();
    virtual void vf48_3();
    virtual void vf48_4();
    virtual void vf48_5();
};
struct Unk_239a418_50 {
    virtual void vf50_0();
    virtual void vf50_1();
    virtual void vf50_2();
};
struct Unk_239a418 : Unk_239a418_0, Unk_239a418_48, Unk_239a418_50 {
    void vf0();
    Unk_239a418();
    u8 _58[0x8];
};
struct Unk_1177d10_Self_60;
struct Unk_241c670 : Unk_239a418 {
    virtual void vf6();
    void vf0();
    Unk_241c670();
    Unk_1177d10_Self_60* field_60;
    u8 _68[0x4];
    u8 field_6c[0xc];
    u64 field_78;
};
PKMN_OFFSET_ASSERT(Unk_241c670, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_241c670, field_6c, 0x6c);
PKMN_OFFSET_ASSERT(Unk_241c670, field_78, 0x78);
struct Unk_1177d10_Local18 {
    Unk_1177d10_Local18() {}
    Unk_1177d10_Local18(const Unk_1177d10_Local18&);
    Unk_1177d10_Self_60* field_0;
};
PKMN_OFFSET_ASSERT(Unk_1177d10_Local18, field_0, 0x0);
struct Unk_1177d10_Self_60_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_24ba5a8_Data_0 {
    u64 _0[0xf];
    void* field_78;
};
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0, field_78, 0x78);
struct Unk_1177d10_Self_60 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_1177d10_Self_60, field_48, 0x48);
struct Unk_27771d8 {
    static Unk_239a418_Type* Unk_GetType();
};
struct Unk_1178d40_Local28;
struct Unk_27771c8 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_1178d40_Local28 vf2();
    static Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_27771d8::Unk_GetType());
        return &type;
    }
    u8 _8[0x40];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_27771c8, field_48, 0x48);
struct Unk_1178d40_Local28 {
    Unk_1178d40_Local28() {}
    Unk_1178d40_Local28(const Unk_1178d40_Local28&);
    u64 field_0;
};
PKMN_OFFSET_ASSERT(Unk_1178d40_Local28, field_0, 0x0);
struct Unk_1178d40_Return {
    Unk_1178d40_Return() {}
    Unk_1178d40_Return(const Unk_1178d40_Return&);
    u64 field_0;
};
PKMN_OFFSET_ASSERT(Unk_1178d40_Return, field_0, 0x0);
struct Unk_27771c8_Object_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_1178d40_Self {
    u64 _0[0xd];
    void* field_68;
};
PKMN_OFFSET_ASSERT(Unk_1178d40_Self, field_68, 0x68);
void Unk_5cf8c0(nn::os::LightEventType*, nn::os::EventClearMode, bool);
Unk_1177d10_Local18 Unk_b4c060_call(const Unk_b4c060*);
extern Unk_24ba5a8_Data_0* Unk_24ba5a8;

// 0x7101177d10
Unk_241c670::Unk_241c670() : Unk_239a418() {
    field_60 = nullptr;
    Unk_5cf8c0(reinterpret_cast<nn::os::LightEventType*>(field_6c),
               static_cast<nn::os::EventClearMode>(1), false);
    field_78 = 0;
    Unk_1177d10_Local18 l0 = Unk_b4c060_call(static_cast<const Unk_b4c060*>(Unk_24ba5a8->field_78));
    Unk_1177d10_Self_60* p0 = field_60;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_1177d10_Self_60_48*>(&p0->field_48)->vf3();
        field_60 = nullptr;
    }
    field_60 = l0.field_0;
}

// 0x7101178d40
Unk_1178d40_Return Unk_1178d40(void* a0) {
    Unk_1178d40_Self* self = static_cast<Unk_1178d40_Self*>(a0);
    Unk_1178d40_Return result;
    void* p0 = self->field_68;
    Unk_27771c8* p1;
    if (p0 != nullptr) {
        Unk_27771c8* r0 = Unk_LockAs<Unk_27771c8>(p0).Release();
        p1 = r0;
    } else {
        p1 = nullptr;
    }
    Unk_27771c8* p2;
    if (p1 == nullptr) {
        p2 = nullptr;
    } else {
        p2 = p1;
    }
    Unk_1178d40_Local28 l0 = p2->vf2();
    u64 v0 = l0.field_0;
    l0.field_0 = 0;
    result.field_0 = v0;
    if (p2 == nullptr) {
        return result;
    }
    reinterpret_cast<Unk_27771c8_Object_48*>(&p2->field_48)->vf3();
    return result;
}

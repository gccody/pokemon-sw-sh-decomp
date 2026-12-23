// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_1179f60;
template <typename>
struct Unk_239a418_Ref;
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
struct Unk_5cfaf0_Name {
    static constexpr u64 Hash(const char* str) {
        u64 hash = 0xcbf29ce484222645;
        for (; *str != '\0'; ++str)
            hash = (hash ^ static_cast<u8>(*str)) * 0x100000001b3;
        return hash;
    }
    template <u64 N>
    constexpr Unk_5cfaf0_Name(const char (&str)[N])
        : field_0(Hash(str)), field_8(str), field_10(N - 1), field_18(nullptr) {}
    ~Unk_5cfaf0_Name() {
        if (field_18 != nullptr) {
            Unk_CountOf(field_18)->vf3();
            field_18 = nullptr;
        }
    }
    u64 field_0;
    const char* field_8;
    u64 field_10;
    void* field_18;
};
template <typename T>
inline void* Unk_AddressOf(const T& name) {
    return const_cast<T*>(&name);
}
template <typename T>
inline void* Unk_ByValue(T value) {
    return &value;
}
inline bool Unk_IsKind(Unk_239a418_Type* type, Unk_239a418_Type* kind) {
    for (; type != nullptr; type = type->field_0) {
        if (type == kind)
            return true;
    }
    return false;
}
struct Unk_1265890_Self_68_60 {
    virtual void* vf0();
};
struct Unk_1265890_Local28_0_60 {
    virtual void* vf0();
};
struct Unk_1265890_Self_68;
struct Unk_1265890_Self_78;
struct Unk_1265890_Self {
    u64 _0[0xd];
    Unk_1265890_Self_68* field_68;
    u8 _70[0x8];
    Unk_1265890_Self_78* field_78;
};
PKMN_OFFSET_ASSERT(Unk_1265890_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_1265890_Self, field_78, 0x78);
struct Unk_1265890_Self_68 {
    u64 _0[0xc];
    Unk_1265890_Self_68_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_1265890_Self_68, field_60, 0x60);
struct Unk_1265890_Local28_0 {
    u64 _0[0xc];
    Unk_1265890_Local28_0_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_1265890_Local28_0, field_60, 0x60);
struct Unk_1265890_Self_78 {
    u64 _0[0x2];
    void* field_10;
    void* field_18;
};
PKMN_OFFSET_ASSERT(Unk_1265890_Self_78, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_1265890_Self_78, field_18, 0x18);
struct Unk_2427960 {
    static Unk_239a418_Type* Unk_GetType();
};
struct Unk_23f4e40 {
    static Unk_239a418_Type* Unk_GetType();
};
struct Unk_243c9c8 {
    static Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_23f4e40::Unk_GetType());
        return &type;
    }
};
bool Unk_1266170();
Unk_239a418_Ref<void> Unk_125b840(void*);
u8 Unk_1179f60_getField5b(const Unk_1179f60*);
Unk_239a418_Ref<Unk_1265890_Local28_0> Unk_1454010(void*);
void Unk_14544e0(void*, void*, void*, u32);
void Unk_1128e40(void*);
extern void* Unk_24ba5a8;

// 0x7101265890
bool Unk_1265890(void* a0) {
    Unk_1265890_Self* self = static_cast<Unk_1265890_Self*>(a0);
    Unk_1265890_Self_68* p0 = self->field_68;
    void* p2;
    if (p0 != nullptr) {
        Unk_1265890_Self_68_60* p1 = p0->field_60;
        if (p1 != nullptr) {
            void* r0 = p1->vf0();
            Unk_239a418_Type* r1 = Unk_2427960::Unk_GetType();
            if (r0 != nullptr) {
                if (!Unk_IsKind(static_cast<Unk_239a418_Type*>(r0), r1)) {
                    p2 = nullptr;
                } else {
                    p2 = reinterpret_cast<void*>(reinterpret_cast<u64>(p1) - 0x50);
                }
            } else {
                p2 = nullptr;
            }
        } else {
            p2 = nullptr;
        }
    } else {
        p2 = nullptr;
    }
    if (!Unk_1266170()) {
        return false;
    }
    u8 r2;
    {
        Unk_239a418_Ref<void> l0 = Unk_125b840(p2);
        r2 = Unk_1179f60_getField5b(static_cast<const Unk_1179f60*>(l0.m_ptr));
    }
    u32 v0 = static_cast<bool>(r2);
    Unk_239a418_Ref<Unk_1265890_Local28_0> l1 = Unk_1454010(Unk_24ba5a8);
    Unk_1265890_Local28_0* p3 = l1.m_ptr;
    void* p5;
    if (p3 != nullptr) {
        Unk_1265890_Local28_0_60* p4 = p3->field_60;
        if (p4 != nullptr) {
            void* r3 = p4->vf0();
            if (!Unk_IsKind(static_cast<Unk_239a418_Type*>(r3), Unk_243c9c8::Unk_GetType())) {
                p5 = nullptr;
            } else {
                p5 = reinterpret_cast<void*>(reinterpret_cast<u64>(p4) - 0x50);
            }
        } else {
            p5 = nullptr;
        }
    } else {
        p5 = nullptr;
    }
    Unk_14544e0(p5, Unk_ByValue(Unk_239a418_Ref<void>(self->field_78->field_18)),
                Unk_ByValue(Unk_239a418_Ref<void>(self->field_78->field_10)), v0);
    Unk_1128e40(Unk_AddressOf(Unk_5cfaf0_Name("Play_UI_Camp_Licence")));
    return true;
}

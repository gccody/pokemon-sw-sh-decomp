// Scope: common
#include <types.h>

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
    Unk_239a418_Ref(Unk_239a418_Ref<U>&& other)
        : m_ptr(reinterpret_cast<T*>(other.Unk_Release())) {}
    T* Unk_Release() {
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
struct Unk_23c1b18;
struct Unk_239a418_Type {
    explicit Unk_239a418_Type(Unk_239a418_Type* parent) : field_0(parent) {}
    Unk_239a418_Type* field_0;
};
inline bool Unk_IsKind(Unk_239a418_Type* type, Unk_239a418_Type* kind) {
    for (; type != nullptr; type = type->field_0) {
        if (type == kind)
            return true;
    }
    return false;
}
struct Unk_27771d8 {
    static Unk_239a418_Type* Unk_GetType();
};
struct Unk_23c1a68 {
    static Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_27771d8::Unk_GetType());
        return &type;
    }
};
void* Unk_11d1f90(void*, void*);
struct Unk_New {
    void* Create(void* allocator) { return Unk_11d1f90(this, allocator); }
};
struct Unk_24209b8;
struct Unk_11d0440_Self_68_60 {
    virtual void* vf0();
};
struct Unk_11d0440_Self_68 {
    u64 _0[0xc];
    Unk_11d0440_Self_68_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_11d0440_Self_68, field_60, 0x60);
struct Unk_11d0440_Self {
    u64 _0[0x1];
    void* field_8;
    u8 _10[0x58];
    Unk_11d0440_Self_68* field_68;
};
PKMN_OFFSET_ASSERT(Unk_11d0440_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_11d0440_Self, field_68, 0x68);
void Unk_5d99d0(Unk_239a418*, const Unk_239a418_Ref<Unk_23c1b18>&);
// 0x71011d0440
void* Unk_11d0440(void* a0) {
    Unk_11d0440_Self* self = static_cast<Unk_11d0440_Self*>(a0);
    Unk_11d0440_Self_68* p0 = self->field_68;
    void* p2;
    if (p0 != nullptr) {
        Unk_11d0440_Self_68_60* p1 = p0->field_60;
        if (p1 != nullptr) {
            void* r0 = p1->vf0();
            if (!Unk_IsKind(static_cast<Unk_239a418_Type*>(r0), Unk_23c1a68::Unk_GetType())) {
                p2 = nullptr;
            } else {
                p2 = reinterpret_cast<u8*>(p1) - 0x50;
            }
        } else {
            p2 = nullptr;
        }
    } else {
        p2 = nullptr;
    }
    Unk_24209b8* r1 = static_cast<Unk_24209b8*>(Unk_New().Create(self->field_8));
    Unk_5d99d0(static_cast<Unk_239a418*>(p2),
               Unk_239a418_Ref<Unk_23c1b18>(Unk_239a418_Ref<Unk_24209b8>(r1)));
    return r1;
}

// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_120f9e0;
struct Unk_ea3d20;
struct Unk_ea5de0;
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
inline bool Unk_IsKind(Unk_239a418_Type* type, Unk_239a418_Type* kind) {
    for (; type != nullptr; type = type->field_0) {
        if (type == kind)
            return true;
    }
    return false;
}
struct Unk_121dc80_Self_68_60 {
    virtual void* vf0();
};
struct Unk_121dc80_Self_68;
struct Unk_121dc80_Self {
    u64 _0[0xd];
    Unk_121dc80_Self_68* field_68;
};
PKMN_OFFSET_ASSERT(Unk_121dc80_Self, field_68, 0x68);
struct Unk_121dc80_Self_68 {
    u64 _0[0xc];
    Unk_121dc80_Self_68_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_121dc80_Self_68, field_60, 0x60);
struct Unk_241cb78 {
    static Unk_239a418_Type* Unk_GetType();
};
void Unk_121c440(void*);
Unk_239a418_Ref<void> Unk_1180360(void*);
void Unk_120f9e0_setField70(Unk_120f9e0*, u64);
void* Unk_ea3d20_getField160Ptr(Unk_ea3d20*);
void Unk_ea5de0_call(const Unk_ea5de0*, u32);
void Unk_ea5e60(u64, u32);
extern void* Unk_24ba608;

// 0x710121dc80
void Unk_121dc80(void* a0) {
    Unk_121dc80_Self* self = static_cast<Unk_121dc80_Self*>(a0);
    Unk_121c440(self);
    Unk_121dc80_Self_68* p0 = self->field_68;
    void* p2;
    if (p0 != nullptr) {
        Unk_121dc80_Self_68_60* p1 = p0->field_60;
        if (p1 == nullptr ||
            !Unk_IsKind(static_cast<Unk_239a418_Type*>(p1->vf0()), Unk_241cb78::Unk_GetType())) {
            p2 = nullptr;
        } else {
            p2 = reinterpret_cast<void*>(reinterpret_cast<u64>(p1) - 0x50);
        }
    } else {
        p2 = nullptr;
    }
    {
        Unk_239a418_Ref<void> l0 = Unk_1180360(p2);
        Unk_120f9e0_setField70(static_cast<Unk_120f9e0*>(l0.m_ptr), 0);
    }
    void* r0 = Unk_ea3d20_getField160Ptr(static_cast<Unk_ea3d20*>(Unk_24ba608));
    Unk_ea5de0_call(static_cast<const Unk_ea5de0*>(r0), 1);
    Unk_ea5de0_call(static_cast<const Unk_ea5de0*>(r0), 2);
    Unk_ea5de0_call(static_cast<const Unk_ea5de0*>(r0), 0);
    Unk_ea5de0_call(static_cast<const Unk_ea5de0*>(r0), 3);
    Unk_ea5e60(reinterpret_cast<u64>(r0), 1);
    Unk_ea5e60(reinterpret_cast<u64>(r0), 2);
}

// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_120f9e0;
struct Unk_23b8fb8;
template <typename>
struct Unk_239a418_Ref;
template <typename>
struct Unk_fefcb0_Weak;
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
inline bool Unk_IsKind(Unk_239a418_Type* type, Unk_239a418_Type* kind) {
    for (; type != nullptr; type = type->field_0) {
        if (type == kind)
            return true;
    }
    return false;
}
struct Unk_1214fa0_Self_98;
struct Unk_1214fa0_Holder : Unk_239a418_Ref<Unk_1214fa0_Self_98> {
    using Unk_239a418_Ref<Unk_1214fa0_Self_98>::Unk_239a418_Ref;
    void* field_8;
};
PKMN_OFFSET_ASSERT(Unk_1214fa0_Holder, field_8, 0x8);
struct Unk_1214fa0_Self_68;
struct Unk_2423d30 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_239a418_Ref<Unk_1214fa0_Self_98> vf2();
    void vf7();
    u8 _8[0x60];
    Unk_1214fa0_Self_68* field_68;
    u8 _70[0x8];
    u8 field_78[0x8];
    u8 field_80[0x18];
    Unk_1214fa0_Self_98* field_98;
};
PKMN_OFFSET_ASSERT(Unk_2423d30, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_2423d30, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_2423d30, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_2423d30, field_98, 0x98);
struct Unk_1214fa0_Self_68_60 {
    virtual Unk_239a418_Type* vf0();
};
struct Unk_1214fa0_Self_98_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_1214fa0_Self_68 {
    u64 _0[0xc];
    Unk_1214fa0_Self_68_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_1214fa0_Self_68, field_60, 0x60);
struct Unk_1214fa0_Self_98 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_1214fa0_Self_98, field_48, 0x48);
struct Unk_241cb78 {
    static Unk_239a418_Type* Unk_GetType();
};
Unk_1214fa0_Holder Unk_1180360(void*);
void Unk_120f9e0_setField70(Unk_120f9e0*, u64);
void Unk_6aea40(u64, const Unk_fefcb0_Weak<Unk_23b8fb8>&);
extern u64 Unk_24ba170;

// 0x7101214fa0
void Unk_2423d30::vf7() {
    Unk_1214fa0_Self_68* p0 = field_68;
    void* p2;
    if (p0 != nullptr) {
        Unk_1214fa0_Self_68_60* p1 = p0->field_60;
        if (p1 == nullptr ||
            !Unk_IsKind(static_cast<Unk_239a418_Type*>(p1->vf0()), Unk_241cb78::Unk_GetType())) {
            p2 = nullptr;
        } else {
            p2 = reinterpret_cast<void*>(reinterpret_cast<u64>(p1) - 0x50);
        }
    } else {
        p2 = nullptr;
    }
    Unk_1214fa0_Holder l0 = Unk_1180360(p2);
    Unk_1214fa0_Self_98* p3 = field_98;
    if (p3 != nullptr) {
        reinterpret_cast<Unk_1214fa0_Self_98_48*>(&p3->field_48)->vf3();
        field_98 = nullptr;
    }
    Unk_1214fa0_Self_98* p4 = l0.m_ptr;
    void* p5 = field_78;
    field_98 = p4;
    Unk_120f9e0_setField70(reinterpret_cast<Unk_120f9e0*>(p4), reinterpret_cast<u64>(p5));
    {
        Unk_239a418_Ref<Unk_1214fa0_Self_98> l1 = vf2();
        Unk_1214fa0_Self_98* p6 = l1.m_ptr;
        void* p7 = field_80;
        l0.m_ptr = p6;
        if (p6 != nullptr) {
            reinterpret_cast<Unk_1214fa0_Self_98_48*>(&p6->field_48)->vf2();
            l0.field_8 = p7;
        } else {
            l0.field_8 = p7;
        }
    }
    Unk_6aea40(Unk_24ba170, *reinterpret_cast<Unk_fefcb0_Weak<Unk_23b8fb8>*>(&l0));
}

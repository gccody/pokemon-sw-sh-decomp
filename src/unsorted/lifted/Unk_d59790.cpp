// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_239a498;
struct Unk_23ec308;
struct Unk_c9be80;
struct Unk_c9be80_arg1;
struct Unk_d5e430;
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
struct Unk_d59790_Self_208_0_50 {
    virtual Unk_239a418_Type* vf0();
};
struct Unk_d59790_Self_208_0;
struct Unk_d59790_Self {
    u64 _0[0x41];
    Unk_d59790_Self_208_0** field_208;
    Unk_d59790_Self_208_0** field_210;
    u8 _218[0x89c];
    u32 field_ab4;
    u8 _ab8[0xdc];
    u32 field_b94;
    u32 field_b98;
};
PKMN_OFFSET_ASSERT(Unk_d59790_Self, field_208, 0x208);
PKMN_OFFSET_ASSERT(Unk_d59790_Self, field_210, 0x210);
PKMN_OFFSET_ASSERT(Unk_d59790_Self, field_ab4, 0xab4);
PKMN_OFFSET_ASSERT(Unk_d59790_Self, field_b94, 0xb94);
PKMN_OFFSET_ASSERT(Unk_d59790_Self, field_b98, 0xb98);
struct Unk_d59790_Self_208_0 {
    u64 _0[0xa];
    u64 field_50;
};
PKMN_OFFSET_ASSERT(Unk_d59790_Self_208_0, field_50, 0x50);
struct Unk_d59790_Arg1_0 {
    u64 _0[0x14];
    u8 field_a0[0x20];
    u8 field_c0[0x8];
};
PKMN_OFFSET_ASSERT(Unk_d59790_Arg1_0, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_d59790_Arg1_0, field_c0, 0xc0);
struct Unk_27effc0 {
    static Unk_239a418_Type* Unk_GetType();
};
struct Unk_23e0920 {
    static Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_27effc0::Unk_GetType());
        return &type;
    }
};
void Unk_cf01b0(void*, void*);
template <class T0>
bool Unk_61a530(Unk_239a498*);
void Unk_d5d3c0(void*, void*);
void Unk_c9be80_set(Unk_c9be80*, const Unk_c9be80_arg1*);
u64 Unk_d5e430_get(const Unk_d5e430*);

// 0x7100d59790
u64 Unk_d59790(void* a0, void* a1) {
    Unk_d59790_Self* self = static_cast<Unk_d59790_Self*>(a0);
    Unk_d59790_Arg1_0** p1_ = static_cast<Unk_d59790_Arg1_0**>(a1);
    {
        Unk_239a418_Ref<Unk_d59790_Arg1_0> l0((*p1_));
        Unk_cf01b0(self, &l0);
    }
    Unk_d59790_Self_208_0** p0 = self->field_208;
    Unk_d59790_Self_208_0** p1 = self->field_210;
    Unk_d59790_Arg1_0* p2 = *p1_;
    void* p7;
    bool v0;
    if (p0 != p1) {
        void* p3 = p2->field_a0;
        for (Unk_d59790_Self_208_0** p4 = p0; p4 != p1; ++p4) {
            Unk_d59790_Self_208_0_50* p6 =
                reinterpret_cast<Unk_d59790_Self_208_0_50*>(&(*p4)->field_50);
            if (Unk_61a530<Unk_23ec308>(reinterpret_cast<Unk_239a498*>(p6))) {
                Unk_d5d3c0(reinterpret_cast<void*>(reinterpret_cast<u64>(p6) - 0x50), p3);
                v0 = true;
                p7 = reinterpret_cast<void*>(reinterpret_cast<u64>(p6) - 0x50);
                break;
            }
            v0 = false;
            p7 = nullptr;
        }
    } else {
        v0 = false;
        p7 = nullptr;
    }
    Unk_d59790_Self_208_0** p8 = self->field_208;
    Unk_d59790_Self_208_0** p9 = self->field_210;
    Unk_d59790_Self_208_0** p10 = p8;
    while (p10 != p9) {
        Unk_d59790_Self_208_0_50* p11 =
            reinterpret_cast<Unk_d59790_Self_208_0_50*>(&(*p10)->field_50);
        void* r0 = p11->vf0();
        if (Unk_IsKind(static_cast<Unk_239a418_Type*>(r0), Unk_23e0920::Unk_GetType())) {
            Unk_c9be80_set(reinterpret_cast<Unk_c9be80*>(reinterpret_cast<u64>(p11) - 0x50),
                           reinterpret_cast<const Unk_c9be80_arg1*>(p2->field_c0));
            break;
        }
        p10 = p10 + 1;
    }
    u64 v2;
    if (v0) {
        u64 r1 = Unk_d5e430_get(static_cast<const Unk_d5e430*>(p7));
        u32 v1 = static_cast<u32>(r1);
        if (static_cast<s32>(v1) <= 0) {
            return r1;
        }
        v2 = r1;
    } else {
        u32 v3 = self->field_ab4;
        v2 = v3;
    }
    if (static_cast<u32>(v2) != 1) {
        return v2;
    }
    self->field_b98 = self->field_b94;
    return v2;
}

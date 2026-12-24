// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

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
struct Unk_b11d60_Self_f8_60 {
    virtual void* vf0();
    u8 _8[0x18];
    u8 field_20;
};
PKMN_OFFSET_ASSERT(Unk_b11d60_Self_f8_60, field_20, 0x20);
struct Unk_b11d60_Self_68;
struct Unk_b11d60_Self_f8;
struct Unk_b11d60_Self {
    u64 _0[0xd];
    Unk_b11d60_Self_68* field_68;
    u8 _70[0x18];
    u32 field_88;
    u8 _8c[0x6c];
    Unk_b11d60_Self_f8* field_f8;
};
PKMN_OFFSET_ASSERT(Unk_b11d60_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_b11d60_Self, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_b11d60_Self, field_f8, 0xf8);
struct Unk_b11d60_Self_68_60 {
    virtual void* vf0();
};
struct Unk_23cd4a8 {
    static Unk_239a418_Type* Unk_GetType();
    Unk_239a418_Ref<void> Unk_afb6e0() const;
};
struct Unk_b11d60_Self_f8 {
    u64 _0[0xc];
    Unk_b11d60_Self_f8_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_b11d60_Self_f8, field_60, 0x60);
struct Unk_b11d60_Self_68 {
    u64 _0[0xc];
    Unk_b11d60_Self_68_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_b11d60_Self_68, field_60, 0x60);
struct Unk_ac4880_Result {
    u64 _0[0x18];
    u8 field_c0;
};
PKMN_OFFSET_ASSERT(Unk_ac4880_Result, field_c0, 0xc0);
bool Unk_afa6d0(void*);
Unk_ac4880_Result* Unk_ac4880(void*);

// 0x7100b11d60
u32 Unk_b11d60(void* a0) {
    Unk_b11d60_Self* self = static_cast<Unk_b11d60_Self*>(a0);
    Unk_b11d60_Self_f8* p0 = self->field_f8;
    if (p0 == nullptr) {
        return 0x26;
    }
    Unk_b11d60_Self_f8_60* p1 = p0->field_60;
    if (p1 == nullptr) {
        return 0x26;
    }
    if (Unk_afa6d0(p1->vf0())) {
        switch (p1->field_20) {
            case 0xa:
                return 0xc;
            case 0xc:
                return 0x14;
            default:
                return self->field_88;
            case 0xe: {
                Unk_b11d60_Self_68* p2 = self->field_68;
                Unk_23cd4a8* p4;
                if (p2 != nullptr) {
                    Unk_b11d60_Self_68_60* p3 = p2->field_60;
                    if (p3 == nullptr || !Unk_IsKind(static_cast<Unk_239a418_Type*>(p3->vf0()),
                                                     Unk_23cd4a8::Unk_GetType())) {
                        p4 = nullptr;
                    } else {
                        p4 = reinterpret_cast<Unk_23cd4a8*>(reinterpret_cast<u64>(p3) - 0x50);
                    }
                } else {
                    p4 = nullptr;
                }
                Unk_ac4880_Result* r0;
                {
                    Unk_239a418_Ref<void> l0 = p4->Unk_afb6e0();
                    r0 = Unk_ac4880(&l0);
                }
                if (r0 != nullptr) {
                    return r0->field_c0 == 0 ? 0 : 0x1c;
                }
                return 0x1c;
            }
            case 0xf:
                return 0x12;
            case 0xb:
                return 0xe;
        }
    }
    return 0x26;
}

// Scope: common
#include <types.h>
template <typename>
struct Unk_59bee0_Tag;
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
inline void Unk_Share(T*& slot, T* const& other) {
    T* ptr = other;
    if (ptr != nullptr)
        Unk_CountOf(ptr)->vf2();
    T* old = slot;
    slot = ptr;
    if (old != nullptr)
        Unk_CountOf(old)->vf3();
}
struct Unk_2420468;
struct Unk_11e75f0_Return {
    Unk_11e75f0_Return() {}
    Unk_11e75f0_Return(const Unk_11e75f0_Return&);
    Unk_2420468* field_0;
};
PKMN_OFFSET_ASSERT(Unk_11e75f0_Return, field_0, 0x0);
struct Unk_11e75f0_Self_68_60 {
    virtual Unk_239a418_Type* vf0();
};
struct Unk_2420468 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_2420468, field_48, 0x48);
struct Unk_11e75f0_Self_68;
struct Unk_11e75f0_Self {
    u64 _0[0xd];
    Unk_11e75f0_Self_68* field_68;
};
PKMN_OFFSET_ASSERT(Unk_11e75f0_Self, field_68, 0x68);
struct Unk_11e0fc0_Result_118;
struct Unk_2421a40 {
    u64 _0[0x23];
    Unk_11e0fc0_Result_118* field_118;
};
PKMN_OFFSET_ASSERT(Unk_2421a40, field_118, 0x118);
struct Unk_11e75f0_Self_68 {
    u64 _0[0xc];
    Unk_11e75f0_Self_68_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_11e75f0_Self_68, field_60, 0x60);
struct Unk_11e0fc0_Result_118 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_11e0fc0_Result_118, field_48, 0x48);
struct Unk_11e75f0_S0 {
    u64 _0[0x1];
};
struct Unk_11e75f0_S1 {
    u64 _0[0x1];
};
struct Unk_11e75f0_S2 {
    u64 _0[0x1];
};
struct Unk_27771d8 {
    static Unk_239a418_Type* Unk_GetType();
};
struct Unk_27771c8 {
    static Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_27771d8::Unk_GetType());
        return &type;
    }
};
template <class T0>
T0* Unk_59bee0(Unk_27771c8*, const Unk_59bee0_Tag<T0>&);

// 0x71011e75f0
Unk_11e75f0_Return Unk_11e75f0(void* a0) {
    Unk_11e75f0_Self* self = static_cast<Unk_11e75f0_Self*>(a0);
    Unk_11e75f0_Return result;
    result.field_0 = nullptr;
    Unk_11e75f0_Self_68* p0 = self->field_68;
    Unk_11e75f0_Self_68_60* p2;
    if (p0 != nullptr) {
        Unk_11e75f0_Self_68_60* p1 = p0->field_60;
        p2 = p1;
    } else {
        p2 = nullptr;
    }
    Unk_11e75f0_S2 l2;
    void* p3;
    if (p2 != nullptr) {
        void* r0 = p2->vf0();
        if (!Unk_IsKind(static_cast<Unk_239a418_Type*>(r0), Unk_27771c8::Unk_GetType())) {
            p3 = nullptr;
        } else {
            p3 = reinterpret_cast<void*>(reinterpret_cast<u64>(p2) - 0x50);
        }
    } else {
        p3 = nullptr;
    }
    Unk_11e75f0_S0 l0;
    Unk_2421a40* p4 = Unk_59bee0<Unk_2421a40>(static_cast<Unk_27771c8*>(p3),
                                              *reinterpret_cast<Unk_59bee0_Tag<Unk_2421a40>*>(&l0));
    if (p4 == nullptr) {
        return result;
    }
    Unk_239a418_Ref<Unk_11e0fc0_Result_118> p5(
        reinterpret_cast<const Unk_239a418_Ref<Unk_11e0fc0_Result_118>&>(p4->field_118));
    if (p5.m_ptr == nullptr) {
        return result;
    }
    Unk_Share<Unk_2420468>(
        result.field_0,
        Unk_59bee0<Unk_2420468>(reinterpret_cast<Unk_27771c8*>(p5.m_ptr),
                                *reinterpret_cast<Unk_59bee0_Tag<Unk_2420468>*>(&l2)));
    return result;
}

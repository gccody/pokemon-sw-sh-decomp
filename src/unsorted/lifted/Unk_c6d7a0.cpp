// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_239a418;
struct Unk_23c1b18;
struct Unk_5cbe70;
struct Unk_5cbe70_arg1;
struct Unk_5cbf10;
struct Unk_5cbf10_arg1;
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
struct Unk_c6e790_Result_80_60;
struct Unk_c6e790_Result_80 {
    u32 _0[0x15];
    u32 field_54;
    u8 _58[0x8];
    Unk_c6e790_Result_80_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_c6e790_Result_80, field_54, 0x54);
PKMN_OFFSET_ASSERT(Unk_c6e790_Result_80, field_60, 0x60);
struct Unk_c6e790_Result_80_60 {
    virtual void* vf0();
};
struct Unk_5cbe20 {
    static Unk_239a418_Type* Unk_GetType();
};
struct Unk_23991b0 {
    void vf7();
    static Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_5cbe20::Unk_GetType());
        return &type;
    }
};
struct Unk_c6d7a0_Self {
    u64 _0[0x1];
    void* field_8;
    u8 _10[0x298];
    u8 field_2a8[0x8];
};
PKMN_OFFSET_ASSERT(Unk_c6d7a0_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_c6d7a0_Self, field_2a8, 0x2a8);
struct Unk_c6e790_Result {
    u64 _0[0x10];
    Unk_c6e790_Result_80* field_80;
    u8 _88[0x20];
    u32 field_a8;
};
PKMN_OFFSET_ASSERT(Unk_c6e790_Result, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_c6e790_Result, field_a8, 0xa8);
struct Unk_c6d7a0_Arg1 {
    u64 _0[0x1];
    u64 field_8;
};
PKMN_OFFSET_ASSERT(Unk_c6d7a0_Arg1, field_8, 0x8);
struct Unk_c6d7a0_S0 {
    u32 _0[0x1];
};
struct Unk_c70ef0_Self_80_60;
struct Unk_c70ef0_Self_80 {
    u32 _0[0x15];
    u32 field_54;
    u8 _58[0x8];
    Unk_c70ef0_Self_80_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_c70ef0_Self_80, field_54, 0x54);
PKMN_OFFSET_ASSERT(Unk_c70ef0_Self_80, field_60, 0x60);
struct Unk_c70ef0_Self_80_60 {
    virtual void* vf0();
};
struct Unk_c70ef0_Self {
    u64 _0[0x10];
    Unk_c70ef0_Self_80* field_80;
    u8 _88[0x20];
    u32 field_a8;
};
PKMN_OFFSET_ASSERT(Unk_c70ef0_Self, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_c70ef0_Self, field_a8, 0xa8);
Unk_c6e790_Result* Unk_c6e790(void*, void*, void*, void*);
void Unk_5d99d0(Unk_239a418*, const Unk_239a418_Ref<Unk_23c1b18>&);
void Unk_5cbf10_update(Unk_5cbf10*, const Unk_5cbf10_arg1*, u64);
void Unk_11161b0(void*, u32);
extern u8 Unk_1f07ae0;
void Unk_5cbe70_update(Unk_5cbe70*, const Unk_5cbe70_arg1*, f32);

// 0x7100c6d7a0
void Unk_c6d7a0(u64 a0, u64 a1, u64, u32 a3) {
    u32 l0;
    l0 = a3;
    Unk_c6d7a0_S0 l1;
    Unk_c6e790_Result* r0 = Unk_c6e790(&l1, reinterpret_cast<Unk_c6d7a0_Self*>(a0)->field_8,
                                       reinterpret_cast<Unk_c6d7a0_Self*>(a0)->field_2a8, &l0);
    Unk_5d99d0(reinterpret_cast<Unk_239a418*>(a0),
               Unk_239a418_Ref<Unk_23c1b18>(Unk_239a418_Ref<Unk_c6e790_Result>(r0)));
    Unk_c6e790_Result_80* p0 = r0->field_80;
    if (p0 == nullptr) {
        return;
    }
    u64 v0 = reinterpret_cast<Unk_c6d7a0_Arg1*>(a1)->field_8;
    if (__atomic_load_n(&p0->field_54, __ATOMIC_ACQUIRE) == 0) {
        return;
    }
    u64 v1 = v0 + 0x1b0;
    Unk_c6e790_Result_80* p1 = r0->field_80;
    Unk_23991b0* p3;
    if (p1 != nullptr) {
        Unk_c6e790_Result_80_60* p2 = p1->field_60;
        if (p2 != nullptr) {
            void* r1 = p2->vf0();
            if (!Unk_IsKind(static_cast<Unk_239a418_Type*>(r1), Unk_23991b0::Unk_GetType())) {
                p3 = nullptr;
            } else {
                p3 = reinterpret_cast<Unk_23991b0*>(reinterpret_cast<u8*>(p2) - 0x50);
            }
        } else {
            p3 = nullptr;
        }
    } else {
        p3 = nullptr;
    }
    p3->Unk_23991b0::vf7();
    Unk_5cbf10_update(reinterpret_cast<Unk_5cbf10*>(p3),
                      reinterpret_cast<const Unk_5cbf10_arg1*>(&Unk_1f07ae0), v1);
    Unk_11161b0(r0, r0->field_a8);
}

// 0x7100c70ef0
void Unk_c70ef0(void* a0, void* a1, f32 a2) {
    Unk_c70ef0_Self* self = static_cast<Unk_c70ef0_Self*>(a0);
    Unk_c70ef0_Self_80* p0 = self->field_80;
    if (p0 == nullptr) {
        return;
    }
    if (__atomic_load_n(&p0->field_54, __ATOMIC_ACQUIRE) == 0) {
        return;
    }
    Unk_c70ef0_Self_80* p1 = self->field_80;
    Unk_23991b0* p3;
    if (p1 != nullptr) {
        Unk_c70ef0_Self_80_60* p2 = p1->field_60;
        if (p2 != nullptr) {
            void* r0 = p2->vf0();
            if (!Unk_IsKind(static_cast<Unk_239a418_Type*>(r0), Unk_23991b0::Unk_GetType())) {
                p3 = nullptr;
            } else {
                p3 = reinterpret_cast<Unk_23991b0*>(reinterpret_cast<u8*>(p2) - 0x50);
            }
        } else {
            p3 = nullptr;
        }
    } else {
        p3 = nullptr;
    }
    p3->Unk_23991b0::vf7();
    Unk_5cbe70_update(reinterpret_cast<Unk_5cbe70*>(p3), static_cast<const Unk_5cbe70_arg1*>(a1),
                      a2);
    Unk_11161b0(self, self->field_a8);
}

// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_239a418;
struct Unk_23c1b18;
template <typename>
struct Unk_239a418_Ref;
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
struct Unk_11cb730_Self_68_60 {
    virtual void* vf0();
};
struct Unk_11cb730_Self_68;
struct Unk_11cb730_Self {
    u64 _0[0x1];
    void* field_8;
    u8 _10[0x58];
    Unk_11cb730_Self_68* field_68;
};
PKMN_OFFSET_ASSERT(Unk_11cb730_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_11cb730_Self, field_68, 0x68);
struct Unk_11cb730_Self_68 {
    u64 _0[0xc];
    Unk_11cb730_Self_68_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_11cb730_Self_68, field_60, 0x60);
struct Unk_11cb730_S0 {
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
struct Unk_11ce4b0_Self_68_60 {
    virtual void* vf0();
};
struct Unk_2420468 {
    u32 _0[0x1f];
    f32 field_7c;
    u8 _80[0x30];
    f32 field_b0;
};
PKMN_OFFSET_ASSERT(Unk_2420468, field_7c, 0x7c);
PKMN_OFFSET_ASSERT(Unk_2420468, field_b0, 0xb0);
struct Unk_11ce4b0_Local40_18;
struct Unk_11ce4b0_Local40 {
    u64 field_0;
    const char* field_8;
    u64 field_10;
    Unk_11ce4b0_Local40_18* field_18;
};
PKMN_OFFSET_ASSERT(Unk_11ce4b0_Local40, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_11ce4b0_Local40, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_11ce4b0_Local40, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_11ce4b0_Local40, field_18, 0x18);
struct Unk_23a8100 {
    void vf3(u64, u32, f32);
};
struct Unk_11ce4b0_Local40_18_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual u64 vf3();
};
struct Unk_11ce4b0_Self_68;
struct Unk_11ce4b0_Self {
    u64 _0[0xd];
    Unk_11ce4b0_Self_68* field_68;
};
PKMN_OFFSET_ASSERT(Unk_11ce4b0_Self, field_68, 0x68);
struct Unk_11ce4b0_Self_68 {
    u64 _0[0xc];
    Unk_11ce4b0_Self_68_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_11ce4b0_Self_68, field_60, 0x60);
struct Unk_11ce4b0_Local40_18 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_11ce4b0_Local40_18, field_48, 0x48);
struct Unk_24ba4f0_Data_0 {
    u64 _0[0x21];
    u8 field_108[0x8];
};
PKMN_OFFSET_ASSERT(Unk_24ba4f0_Data_0, field_108, 0x108);
void* Unk_98eec0(void*, void*, void*);
void Unk_5d99d0(Unk_239a418*, const Unk_239a418_Ref<Unk_23c1b18>&);
template <class T0>
T0* Unk_59bee0(Unk_27771c8*, const Unk_59bee0_Tag<T0>&);
extern Unk_24ba4f0_Data_0* Unk_24ba4f0;

// 0x71011cb730
void* Unk_11cb730(void* a0, void* a1) {
    Unk_11cb730_Self* self = static_cast<Unk_11cb730_Self*>(a0);
    Unk_11cb730_Self_68* p0 = self->field_68;
    void* p2;
    if (p0 != nullptr) {
        Unk_11cb730_Self_68_60* p1 = p0->field_60;
        if (p1 != nullptr) {
            void* r0 = p1->vf0();
            if (!Unk_IsKind(static_cast<Unk_239a418_Type*>(r0), Unk_27771c8::Unk_GetType())) {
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
    Unk_11cb730_S0 l0;
    void* r1 = Unk_98eec0(&l0, self->field_8, a1);
    Unk_5d99d0(static_cast<Unk_239a418*>(p2),
               Unk_239a418_Ref<Unk_23c1b18>(Unk_239a418_Ref<void>(r1)));
    return r1;
}

// 0x71011ce4b0
u64 Unk_11ce4b0(void* a0) {
    Unk_11ce4b0_Self* self = static_cast<Unk_11ce4b0_Self*>(a0);
    Unk_11ce4b0_Self_68* p0 = self->field_68;
    void* p2;
    if (p0 != nullptr) {
        Unk_11ce4b0_Self_68_60* p1 = p0->field_60;
        if (p1 != nullptr) {
            void* r0 = p1->vf0();
            if (!Unk_IsKind(static_cast<Unk_239a418_Type*>(r0), Unk_27771c8::Unk_GetType())) {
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
    Unk_11ce4b0_Local40 l0;
    Unk_2420468* r1 = Unk_59bee0<Unk_2420468>(static_cast<Unk_27771c8*>(p2),
                                              *reinterpret_cast<Unk_59bee0_Tag<Unk_2420468>*>(&l0));
    Unk_23a8100* p3 = reinterpret_cast<Unk_23a8100*>(Unk_24ba4f0->field_108);
    l0.field_0 = 0xe6c93cf815400fd6;
    l0.field_8 = "Camp_FirePower";
    l0.field_10 = 0xe;
    l0.field_18 = nullptr;
    f32 v0 = r1->field_7c;
    f32 v1;
    if (v0 > 0.0f) {
        v1 = r1->field_b0 / v0 * 1e+02f;
    } else {
        v1 = 0.0f;
    }
    p3->Unk_23a8100::vf3(reinterpret_cast<u64>(&l0), 0, v1);
    Unk_11ce4b0_Local40_18* p4 = l0.field_18;
    if (p4 == nullptr) {
        return 0;
    }
    u64 r2 = reinterpret_cast<Unk_11ce4b0_Local40_18_48*>(&p4->field_48)->vf3();
    l0.field_18 = nullptr;
    return r2;
}

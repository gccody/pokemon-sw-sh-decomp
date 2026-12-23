// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_239a418;
struct Unk_b4c060;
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
struct Unk_d442e0_Self_578;
struct Unk_d442e0_Self_6d8;
struct Unk_d442e0_Self_730;
struct Unk_d442e0_Self_788;
struct Unk_d442e0_Self {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_239a418_Ref<void> vf2();
    u8 _8[0x570];
    Unk_d442e0_Self_578* field_578;
    u8 _580[0x158];
    Unk_d442e0_Self_6d8* field_6d8;
    u8 _6e0[0x50];
    Unk_d442e0_Self_730* field_730;
    u8 _738[0x50];
    Unk_d442e0_Self_788* field_788;
    u8 _790[0x58];
    u32 field_7e8;
};
PKMN_OFFSET_ASSERT(Unk_d442e0_Self, field_578, 0x578);
PKMN_OFFSET_ASSERT(Unk_d442e0_Self, field_6d8, 0x6d8);
PKMN_OFFSET_ASSERT(Unk_d442e0_Self, field_730, 0x730);
PKMN_OFFSET_ASSERT(Unk_d442e0_Self, field_788, 0x788);
PKMN_OFFSET_ASSERT(Unk_d442e0_Self, field_7e8, 0x7e8);
struct Unk_d442e0_Self_788 {
    Unk_d442e0_Self_788* field_0;
    u8 _8[0x8];
    u8 field_10[0x20];
    bool field_30;
};
PKMN_OFFSET_ASSERT(Unk_d442e0_Self_788, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_d442e0_Self_788, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_d442e0_Self_788, field_30, 0x30);
struct Unk_d442e0_Self_578_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_d442e0_Self_578_60 {
    virtual void* vf0();
};
struct Unk_d442e0_S1 {
    virtual void* vf0();
};
struct Unk_24ba5a8_Data_0 {
    u64 _0[0xf];
    void* field_78;
};
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0, field_78, 0x78);
struct Unk_d442e0_Self_730 {
    Unk_d442e0_Self_730* field_0;
    u8 _8[0x8];
    u8 field_10[0x20];
    f32 field_30;
};
PKMN_OFFSET_ASSERT(Unk_d442e0_Self_730, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_d442e0_Self_730, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_d442e0_Self_730, field_30, 0x30);
struct Unk_d442e0_Self_578 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x10];
    Unk_d442e0_Self_578_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_d442e0_Self_578, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_d442e0_Self_578, field_60, 0x60);
struct Unk_d442e0_Self_6d8 {
    Unk_d442e0_Self_6d8* field_0;
    u8 _8[0x8];
    u8 field_10[0x20];
    u32 field_30;
};
PKMN_OFFSET_ASSERT(Unk_d442e0_Self_6d8, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_d442e0_Self_6d8, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_d442e0_Self_6d8, field_30, 0x30);
struct Unk_d442e0_S0 {
    u64 _0[0xa];
    u64 field_50;
};
PKMN_OFFSET_ASSERT(Unk_d442e0_S0, field_50, 0x50);
struct Unk_23dcdd0 {
    static Unk_239a418_Type* Unk_GetType();
};
struct Unk_23e44b8 {
    static Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_23dcdd0::Unk_GetType());
        return &type;
    }
};
Unk_239a418_Ref<void> Unk_b4c060_call(const Unk_b4c060*);
void Unk_b96090(void*, void*, u64, bool);
void Unk_b95d30(void*, void*, u64, f32);
void Unk_ced010(void*);
void Unk_cf0950(void*);
extern Unk_24ba5a8_Data_0* Unk_24ba5a8;

// 0x7100d442e0
void Unk_d442e0(void* a0) {
    Unk_d442e0_Self* self = static_cast<Unk_d442e0_Self*>(a0);
    self->field_7e8 = 0;
    Unk_239a418_Ref<void> l0 =
        Unk_b4c060_call(static_cast<const Unk_b4c060*>(Unk_24ba5a8->field_78));
    Unk_d442e0_Self_6d8* p0 = self->field_6d8;
    Unk_d442e0_Self_6d8* p1 = p0;
    for (;;) {
        if (p1 == nullptr) {
            break;
        }
        Unk_b96090(Unk_ByValue(Unk_239a418_Ref<void>(l0.m_ptr)),
                   Unk_ByValue(Unk_239a418_Ref<Unk_239a418>(self->vf2())),
                   reinterpret_cast<u64>(p1->field_10), p1->field_30 != 0);
        Unk_d442e0_Self_6d8* p2 = p1->field_0;
        p1 = p2;
    }
    Unk_d442e0_Self_730* p3 = self->field_730;
    Unk_d442e0_Self_730* p4 = p3;
    for (;;) {
        if (p4 == nullptr) {
            break;
        }
        Unk_b95d30(Unk_ByValue(Unk_239a418_Ref<void>(l0.m_ptr)),
                   Unk_ByValue(Unk_239a418_Ref<Unk_239a418>(self->vf2())),
                   reinterpret_cast<u64>(p4->field_10), p4->field_30);
        Unk_d442e0_Self_730* p5 = p4->field_0;
        p4 = p5;
    }
    Unk_d442e0_Self_788* p6 = self->field_788;
    Unk_d442e0_Self_788* p7 = p6;
    for (;;) {
        if (p7 == nullptr) {
            break;
        }
        Unk_b96090(Unk_ByValue(Unk_239a418_Ref<void>(l0.m_ptr)),
                   Unk_ByValue(Unk_239a418_Ref<Unk_239a418>(self->vf2())),
                   reinterpret_cast<u64>(p7->field_10), p7->field_30);
        Unk_d442e0_Self_788* p8 = p7->field_0;
        p7 = p8;
    }
    Unk_d442e0_Self_578* p9 = self->field_578;
    if (p9 != nullptr) {
        reinterpret_cast<Unk_d442e0_Self_578_48*>(&p9->field_48)->vf2();
        Unk_d442e0_Self_578_60* p10 = p9->field_60;
        Unk_d442e0_S0* p11;
        if (p10 != nullptr) {
            void* r0 = p10->vf0();
            if (!Unk_IsKind(static_cast<Unk_239a418_Type*>(r0), Unk_23dcdd0::Unk_GetType())) {
                p11 = nullptr;
            } else {
                p11 = reinterpret_cast<Unk_d442e0_S0*>(reinterpret_cast<u64>(p10) - 0x50);
            }
        } else {
            p11 = nullptr;
        }
        reinterpret_cast<Unk_d442e0_Self_578_48*>(&p9->field_48)->vf3();
        if (p11 != nullptr) {
            Unk_d442e0_S1* p12 = reinterpret_cast<Unk_d442e0_S1*>(&p11->field_50);
            void* r1 = p12->vf0();
            void* p13;
            if (!Unk_IsKind(static_cast<Unk_239a418_Type*>(r1), Unk_23e44b8::Unk_GetType())) {
                p13 = nullptr;
            } else {
                p13 = reinterpret_cast<void*>(reinterpret_cast<u64>(p12) - 0x50);
            }
            Unk_ced010(p13);
        }
    }
    Unk_cf0950(self);
}

// Scope: common
#include <types.h>
struct Unk_239a418;
struct Unk_23c1b18;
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
class Unk_2418ad0;
class Unk_239a418_Allocator;
struct Unk_New {
    template <class T, class... Args>
    T* Create(Unk_239a418_Allocator* allocator, Args&&... args);
};
struct Unk_c77c00_Self_a50_190_80_60;
struct Unk_c77c00_Self_a50_190_80 {
    u32 _0[0x15];
    u32 field_54;
    u8 _58[0x8];
    Unk_c77c00_Self_a50_190_80_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_c77c00_Self_a50_190_80, field_54, 0x54);
PKMN_OFFSET_ASSERT(Unk_c77c00_Self_a50_190_80, field_60, 0x60);
struct Unk_c77c00_Self_a50_190_80_60 {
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
struct Unk_c77c00_Self_a50 {
    u64 _0[0x11];
    u64 field_88;
    u8 _90[0x100];
    Unk_2418ad0* field_190;
    u8 _198[0x88];
    u32 field_220;
    u8 _224[0xc];
};
PKMN_OFFSET_ASSERT(Unk_c77c00_Self_a50, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_c77c00_Self_a50, field_190, 0x190);
PKMN_OFFSET_ASSERT(Unk_c77c00_Self_a50, field_220, 0x220);
struct Unk_c77c00_Self {
    u64 _0[0x14a];
    Unk_c77c00_Self_a50* field_a50;
    Unk_c77c00_Self_a50* field_a58;
};
PKMN_OFFSET_ASSERT(Unk_c77c00_Self, field_a50, 0xa50);
PKMN_OFFSET_ASSERT(Unk_c77c00_Self, field_a58, 0xa58);
class Unk_2418ad0 {
public:
    u64 _0[0x10];
    Unk_c77c00_Self_a50_190_80* field_80;
    u8 _88[0x20];
    u32 field_a8;
};
PKMN_OFFSET_ASSERT(Unk_2418ad0, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_2418ad0, field_a8, 0xa8);
void Unk_5d99d0(Unk_239a418*, const Unk_239a418_Ref<Unk_23c1b18>&);
void Unk_5cbf10_update(Unk_5cbf10*, const Unk_5cbf10_arg1*, u64);
void Unk_11161b0(void*, u32);
extern u8 Unk_1f07ae0;

// Hands the owner a reference to its new part.
template <class T, class Object>
inline void Unk_AddPart(void* owner, Object* part) {
    Unk_5d99d0(static_cast<Unk_239a418*>(owner), Unk_239a418_Ref<T>(Unk_239a418_Ref<Object>(part)));
}

// 0x7100c77c00
void Unk_c77c00(void* a0, void* a1, u64 a2) {
    Unk_c77c00_Self* self = static_cast<Unk_c77c00_Self*>(a0);
    u64 l0;
    l0 = a2;
    Unk_c77c00_Self_a50* p0 = self->field_a50;
    Unk_c77c00_Self_a50* p1 = self->field_a58;
    if (p0 == p1) {
        return;
    }
    Unk_c77c00_Self_a50* p2 = p0;
    do {
        Unk_2418ad0* r0 =
            Unk_New().Create<Unk_2418ad0>(static_cast<Unk_239a418_Allocator*>(a1), l0);
        Unk_AddPart<Unk_23c1b18>(self, r0);
        Unk_c77c00_Self_a50_190_80* p3 = r0->field_80;
        if (p3 != nullptr) {
            u64 v0 = p2->field_88;
            if (__atomic_load_n(&p3->field_54, __ATOMIC_ACQUIRE) != 0) {
                u64 v1 = v0 + 0x1b0;
                Unk_c77c00_Self_a50_190_80* p4 = r0->field_80;
                Unk_23991b0* p6;
                if (p4 != nullptr) {
                    Unk_c77c00_Self_a50_190_80_60* p5 = p4->field_60;
                    if (p5 != nullptr) {
                        void* r1 = p5->vf0();
                        if (!Unk_IsKind(static_cast<Unk_239a418_Type*>(r1),
                                        Unk_23991b0::Unk_GetType())) {
                            p6 = nullptr;
                        } else {
                            p6 = reinterpret_cast<Unk_23991b0*>(reinterpret_cast<u64>(p5) - 0x50);
                        }
                    } else {
                        p6 = nullptr;
                    }
                } else {
                    p6 = nullptr;
                }
                p6->Unk_23991b0::vf7();
                Unk_5cbf10_update(reinterpret_cast<Unk_5cbf10*>(p6),
                                  reinterpret_cast<const Unk_5cbf10_arg1*>(&Unk_1f07ae0), v1);
                Unk_11161b0(r0, r0->field_a8);
            }
        }
        Unk_11161b0(r0, p2->field_220);
        p2->field_190 = r0;
        p2 = p2 + 1;
    } while (static_cast<void*>(p2) != p1);
}

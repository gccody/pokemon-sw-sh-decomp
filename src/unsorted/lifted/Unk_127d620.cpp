// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_1179ec0;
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
struct Unk_127d620_Self_68;
struct Unk_127d620_Self_78;
struct Unk_127d620_Self {
    u64 _0[0xd];
    Unk_127d620_Self_68* field_68;
    u8 _70[0x8];
    Unk_127d620_Self_78* field_78;
};
PKMN_OFFSET_ASSERT(Unk_127d620_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_127d620_Self, field_78, 0x78);
struct Unk_127d620_Self_68_60 {
    virtual Unk_239a418_Type* vf0();
    u8 _8[0x8];
    void* field_10;
    u8 _18[0x8];
    u32 field_20;
};
PKMN_OFFSET_ASSERT(Unk_127d620_Self_68_60, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_127d620_Self_68_60, field_20, 0x20);
struct Unk_127d620_Self_78 {
    u64 _0[0x89];
    u32 field_448;
    u8 _44c[0x94];
    bool field_4e0;
};
PKMN_OFFSET_ASSERT(Unk_127d620_Self_78, field_448, 0x448);
PKMN_OFFSET_ASSERT(Unk_127d620_Self_78, field_4e0, 0x4e0);
struct Unk_127d620_Local40 {
    u32 field_0;
    u8 _4[0x4];
};
PKMN_OFFSET_ASSERT(Unk_127d620_Local40, field_0, 0x0);
struct Unk_127d620_Self_68 {
    u64 _0[0xc];
    Unk_127d620_Self_68_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_127d620_Self_68, field_60, 0x60);
struct Unk_2427960 {
    static Unk_239a418_Type* Unk_GetType();
};
bool Unk_127da30(void*, u64, u64);
Unk_239a418_Ref<void> Unk_125b840(void*);
bool Unk_1179ec0_getField58(const Unk_1179ec0*);
void Unk_12446d0(void*, u64);
bool Unk_127db90(void*, u64, u64);
bool Unk_1278500(void*, u64, u64);
extern void* Unk_24ba5a8;

// 0x710127d620
bool Unk_127d620(void* a0) {
    Unk_127d620_Self* self = static_cast<Unk_127d620_Self*>(a0);
    Unk_127d620_Self_68_60* p0 = self->field_68->field_60;
    Unk_239a418_Type* r0 = p0->vf0();
    Unk_239a418_Type* r1 = Unk_2427960::Unk_GetType();
    Unk_239a418_Type* p1 = r0;
    for (;;) {
        if (p1 == r1) {
            break;
        }
        Unk_239a418_Type* p2 = p1->field_0;
        p1 = p2;
    }
    Unk_127d620_Self_78* l0;
    Unk_127d620_Self_78** p6;
    if (Unk_127da30(p0->field_10, 0x94203cd73a4a7649, reinterpret_cast<u64>(&l0))) {
        self->field_78 = l0;
        Unk_127d620_Self_68* p3 = self->field_68;
        void* p5;
        if (p3 != nullptr) {
            Unk_127d620_Self_68_60* p4 = p3->field_60;
            if (p4 == nullptr || !Unk_IsKind(p4->vf0(), Unk_2427960::Unk_GetType())) {
                p5 = nullptr;
            } else {
                p5 = reinterpret_cast<u8*>(p4) - 0x50;
            }
        } else {
            p5 = nullptr;
        }
        {
            Unk_239a418_Ref<void> l1 = Unk_125b840(p5);
            self->field_78->field_4e0 =
                Unk_1179ec0_getField58(static_cast<const Unk_1179ec0*>(l1.m_ptr));
        }
        Unk_12446d0(Unk_24ba5a8, reinterpret_cast<u64>(l0));
        p6 = &self->field_78;
    } else {
        p6 = &self->field_78;
    }
    Unk_127d620_Local40 l2;
    l2.field_0 = 0;
    if (*p6 != nullptr) {
        Unk_127d620_Self_68_60* p7 = self->field_68->field_60;
        Unk_239a418_Type* r2 = p7->vf0();
        Unk_239a418_Type* r3 = Unk_2427960::Unk_GetType();
        Unk_239a418_Type* p8 = r2;
        for (;;) {
            if (p8 == r3) {
                break;
            }
            Unk_239a418_Type* p9 = p8->field_0;
            p8 = p9;
        }
        if (Unk_127db90(p7->field_10, 0x1f9b6e7bcd875a4e, reinterpret_cast<u64>(&l2))) {
            (*p6)->field_448 = l2.field_0;
        }
    }
    u8 l3;
    l3 = 0;
    Unk_127d620_Self_68_60* p10 = self->field_68->field_60;
    Unk_239a418_Type* r4 = p10->vf0();
    Unk_239a418_Type* r5 = Unk_2427960::Unk_GetType();
    Unk_239a418_Type* p11 = r4;
    for (;;) {
        if (p11 == r5) {
            break;
        }
        Unk_239a418_Type* p12 = p11->field_0;
        p11 = p12;
    }
    if (!Unk_1278500(p10->field_10, 0xeea441f4357efc94, reinterpret_cast<u64>(&l3))) {
        return false;
    }
    Unk_127d620_Self_68_60* p13 = self->field_68->field_60;
    Unk_239a418_Type* r6 = p13->vf0();
    Unk_239a418_Type* r7 = Unk_2427960::Unk_GetType();
    Unk_239a418_Type* p14 = r6;
    for (;;) {
        if (p14 == r7) {
            break;
        }
        Unk_239a418_Type* p15 = p14->field_0;
        p14 = p15;
    }
    p13->field_20 = l3 == 0 ? 2 : 8;
    return true;
}

// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_1137070;
struct Unk_1139180;
struct Unk_1139f10_Self;
struct Unk_113a1a0;
struct Unk_115a710;
struct Unk_239a418;
struct Unk_241c218_Pair;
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
struct Unk_122f310_Self_58_50 {
    virtual void* vf0();
};
struct Unk_122f310_Self_58 {
    u64 _0[0xa];
    u64 field_50;
};
PKMN_OFFSET_ASSERT(Unk_122f310_Self_58, field_50, 0x50);
struct Unk_122f310_Self {
    u64 _0[0xb];
    Unk_122f310_Self_58* field_58;
};
PKMN_OFFSET_ASSERT(Unk_122f310_Self, field_58, 0x58);
struct Unk_23f5318 {
    static Unk_239a418_Type* Unk_GetType();
};
struct Unk_23f41d0 {
    static Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_23f5318::Unk_GetType());
        return &type;
    }
};
struct Unk_241ff00 {
    static Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_23f41d0::Unk_GetType());
        return &type;
    }
};
struct Unk_2418fc0 {
    static Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_241ff00::Unk_GetType());
        return &type;
    }
};
struct Unk_1232840_Local40 {
    u64 field_0;
    u64 field_8;
};
PKMN_OFFSET_ASSERT(Unk_1232840_Local40, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_1232840_Local40, field_8, 0x8);
struct Unk_12344a0_Self_8 {
    u64 field_0;
    u8 _8[0x18];
    u8 field_20[0x8];
};
PKMN_OFFSET_ASSERT(Unk_12344a0_Self_8, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_12344a0_Self_8, field_20, 0x20);
struct Unk_12344a0_Self {
    u8* field_0;
    Unk_12344a0_Self_8* field_8;
};
PKMN_OFFSET_ASSERT(Unk_12344a0_Self, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_12344a0_Self, field_8, 0x8);
Unk_239a418_Ref<void> Unk_1136f20(const Unk_1139f10_Self*);
u32 Unk_1139180_getField500(const Unk_1139180*);
u32 Unk_113a1a0_getField508(const Unk_113a1a0*);
void Unk_1137070_call(Unk_1137070*);
void Unk_11383d0(void*, u32);
void Unk_11611d0(u64, bool);
class Unk_1161280_Self;
void Unk_1160e20(Unk_1161280_Self*, const Unk_241c218_Pair&, u32);
u8 Unk_115a710_getField310(const Unk_115a710*);

// 0x710122f310
u64 Unk_122f310(void* a0) {
    Unk_122f310_Self* self = static_cast<Unk_122f310_Self*>(a0);
    Unk_122f310_Self_58_50* p0 =
        reinterpret_cast<Unk_122f310_Self_58_50*>(&self->field_58->field_50);
    void* r0 = p0->vf0();
    if (!Unk_IsKind(static_cast<Unk_239a418_Type*>(r0), Unk_2418fc0::Unk_GetType())) {
        return 0;
    }
    return reinterpret_cast<u64>(reinterpret_cast<u8*>(p0) - 0x50);
}

// 0x7101232840
void Unk_1232840(void* a0, void* a1) {
    void*** self = static_cast<void***>(a0);
    void** p1_ = static_cast<void**>(a1);
    void* p0 = *p1_;
    void* p1;
    void* p2;
    {
        Unk_239a418_Ref<void> l0 = Unk_1136f20(static_cast<const Unk_1139f10_Self*>(p0));
        p1 = l0.m_ptr;
        p2 = **self;
    }
    if (p1 != p2) {
        return;
    }
    if (Unk_1139180_getField500(static_cast<const Unk_1139180*>(p0)) == 5) {
        return;
    }
    if (Unk_1139180_getField500(static_cast<const Unk_1139180*>(p0)) == 4) {
        if (Unk_113a1a0_getField508(static_cast<const Unk_113a1a0*>(p0)) == 3) {
            return;
        }
        if (Unk_113a1a0_getField508(static_cast<const Unk_113a1a0*>(p0)) == 4) {
            return;
        }
        if (Unk_113a1a0_getField508(static_cast<const Unk_113a1a0*>(p0)) == 5) {
            return;
        }
    }
    Unk_1137070_call(static_cast<Unk_1137070*>(p0));
    Unk_11383d0(p0, 7);
    Unk_11611d0(reinterpret_cast<u64>(p0), true);
    Unk_1232840_Local40 l1;
    l1.field_0 = 0x4b0f9b20ad6f7ee0;
    l1.field_8 = 0;
    Unk_1160e20(reinterpret_cast<Unk_1161280_Self*>(p0), *reinterpret_cast<Unk_241c218_Pair*>(&l1),
                2);
}

// 0x7101232a70
bool Unk_1232a70(void* a0, void* a1) {
    u8** self = static_cast<u8**>(a0);
    void** p1_ = static_cast<void**>(a1);
    void* p0 = *p1_;
    u8* p1 = *self;
    u8 v0 = *p1;
    return Unk_115a710_getField310(static_cast<const Unk_115a710*>(p0)) == v0;
}

// 0x71012344a0
void Unk_12344a0(void* a0, void* a1) {
    Unk_12344a0_Self* self = static_cast<Unk_12344a0_Self*>(a0);
    u64* p1_ = static_cast<u64*>(a1);
    u64 v0 = *p1_;
    Unk_12344a0_Self_8* p0 = self->field_8;
    u64 l0;
    l0 = v0;
    bool r0 = reinterpret_cast<bool (*)(void*, void*)>(p0->field_0)(p0->field_20, &l0);
    *self->field_0 |= r0;
    u8* p1 = self->field_0;
}

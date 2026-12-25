// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_117b380;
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
struct Unk_11c65c0_Self_68_60_370;
struct Unk_11c65c0_Self_68_60 {
    virtual Unk_239a418_Type* vf0();
    u8 _8[0x368];
    Unk_11c65c0_Self_68_60_370* field_370;
};
PKMN_OFFSET_ASSERT(Unk_11c65c0_Self_68_60, field_370, 0x370);
struct Unk_11c65c0_Self_68 {
    u64 _0[0xc];
    Unk_11c65c0_Self_68_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_11c65c0_Self_68, field_60, 0x60);
struct Unk_11c65c0_Self_68_60_370_4d8;
struct Unk_11c65c0_Self_68_60_370_4e0;
struct Unk_11c65c0_Self_68_60_370 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x488];
    Unk_11c65c0_Self_68_60_370_4d8* field_4d8;
    Unk_11c65c0_Self_68_60_370_4e0* field_4e0;
};
PKMN_OFFSET_ASSERT(Unk_11c65c0_Self_68_60_370, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_11c65c0_Self_68_60_370, field_4d8, 0x4d8);
PKMN_OFFSET_ASSERT(Unk_11c65c0_Self_68_60_370, field_4e0, 0x4e0);
struct Unk_11c65c0_Self {
    u64 _0[0xd];
    Unk_11c65c0_Self_68* field_68;
};
PKMN_OFFSET_ASSERT(Unk_11c65c0_Self, field_68, 0x68);
struct Unk_11c65c0_Self_68_60_370_4d8 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_11c65c0_Self_68_60_370_4d8, field_48, 0x48);
struct Unk_11c65c0_Self_68_60_370_4e0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_11c65c0_Self_68_60_370_4e0, field_48, 0x48);
struct Unk_11c65c0_S0 {
    u64 _0[0x12];
    u8 field_90[0x8];
};
PKMN_OFFSET_ASSERT(Unk_11c65c0_S0, field_90, 0x90);
struct Unk_241cb78 {
    static Unk_239a418_Type* Unk_GetType();
};
u32 Unk_117b390(void*, void*);
u32 Unk_117b050(void*, void*);
void Unk_117b380_setField154(Unk_117b380*, u32);

// 0x71011c65c0
u32 Unk_11c65c0(void* a0) {
    Unk_11c65c0_Self* self = static_cast<Unk_11c65c0_Self*>(a0);
    Unk_11c65c0_Self_68_60* p0 = self->field_68->field_60;
    Unk_11c65c0_S0* p1;
    if (p0 == nullptr ||
        !Unk_IsKind(static_cast<Unk_239a418_Type*>(p0->vf0()), Unk_241cb78::Unk_GetType())) {
        p1 = nullptr;
    } else {
        p1 = reinterpret_cast<Unk_11c65c0_S0*>(reinterpret_cast<u64>(p0) - 0x50);
    }
    Unk_11c65c0_Self_68_60* p2 = self->field_68->field_60;
    Unk_239a418_Type* r0 = static_cast<Unk_239a418_Type*>(p2->vf0());
    Unk_239a418_Type* r1 = Unk_241cb78::Unk_GetType();
    Unk_239a418_Type* p3 = r0;
    for (;;) {
        if (p3 == r1) {
            break;
        }
        Unk_239a418_Type* p4 = p3->field_0;
        p3 = p4;
    }
    Unk_239a418_Ref<Unk_11c65c0_Self_68_60_370_4d8> p6(
        reinterpret_cast<const Unk_239a418_Ref<Unk_11c65c0_Self_68_60_370_4d8>&>(
            Unk_239a418_Ref<Unk_11c65c0_Self_68_60_370>(
                reinterpret_cast<const Unk_239a418_Ref<Unk_11c65c0_Self_68_60_370>&>(p2->field_370))
                .m_ptr->field_4d8));
    Unk_11c65c0_Self_68_60* p7 = self->field_68->field_60;
    Unk_239a418_Type* r2 = static_cast<Unk_239a418_Type*>(p7->vf0());
    Unk_239a418_Type* r3 = Unk_241cb78::Unk_GetType();
    Unk_239a418_Type* p8 = r2;
    for (;;) {
        if (p8 == r3) {
            break;
        }
        Unk_239a418_Type* p9 = p8->field_0;
        p8 = p9;
    }
    void* p11 = p1->field_90;
    Unk_239a418_Ref<Unk_11c65c0_Self_68_60_370_4e0> p12(
        reinterpret_cast<const Unk_239a418_Ref<Unk_11c65c0_Self_68_60_370_4e0>&>(
            Unk_239a418_Ref<Unk_11c65c0_Self_68_60_370>(
                reinterpret_cast<const Unk_239a418_Ref<Unk_11c65c0_Self_68_60_370>&>(p7->field_370))
                .m_ptr->field_4e0));
    u32 r4 =
        Unk_117b390(p11, Unk_ByValue(Unk_239a418_Ref<Unk_11c65c0_Self_68_60_370_4e0>(p12.m_ptr)));
    u32 v0 = r4 + (r4 << 1) << 1;
    u32 r5 =
        Unk_117b050(p11, Unk_ByValue(Unk_239a418_Ref<Unk_11c65c0_Self_68_60_370_4d8>(p6.m_ptr)));
    Unk_117b380_setField154(static_cast<Unk_117b380*>(p11), r5);
    u32 v1 = r5 + v0;
    u32 v2 = static_cast<s32>(v1) < 0x32 ? v1 : 0x32;
    u32 v3 = v2 & ~(static_cast<s32>(v2) >> 0x1f);
    return v3;
}

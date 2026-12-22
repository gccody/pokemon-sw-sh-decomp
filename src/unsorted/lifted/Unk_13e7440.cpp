// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_136b780;
struct Unk_66efd0;
struct Unk_b4c070;
struct Unk_b751c0_Out;
struct Unk_b751c0_Self;
template <typename>
struct Unk_239a418_Ref;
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
struct Unk_24ba4e0_Data_0_218_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_2432c78 {
    void Unk_137ca10(s32, const u64&, bool);
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_2432c78, field_48, 0x48);
struct Unk_13e7440_Arg1 {
    u64 _0[0x1];
    u32 field_8;
    u8 _c[0x4];
    u64 field_10;
};
PKMN_OFFSET_ASSERT(Unk_13e7440_Arg1, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_13e7440_Arg1, field_10, 0x10);
struct Unk_24ba4e0_Data_0_1e8;
struct Unk_24ba4e0_Data_0 {
    u64 _0[0x3d];
    Unk_24ba4e0_Data_0_1e8* field_1e8;
    u8 _1f0[0x28];
    Unk_2432c78* field_218;
};
PKMN_OFFSET_ASSERT(Unk_24ba4e0_Data_0, field_1e8, 0x1e8);
PKMN_OFFSET_ASSERT(Unk_24ba4e0_Data_0, field_218, 0x218);
struct Unk_24ba5a8_Data_0_78_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_24ba4e0_Data_0_1e8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_13e7d30_Local180 {
    bool field_0;
    u8 _1[0xf];
    u64 field_10;
    u64 field_18;
    u64 field_20;
    u64 field_28;
    u32 field_30;
    u8 _34[0x4];
    u32 field_38;
    u8 _3c[0x104];
};
PKMN_OFFSET_ASSERT(Unk_13e7d30_Local180, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_13e7d30_Local180, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_13e7d30_Local180, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_13e7d30_Local180, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_13e7d30_Local180, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_13e7d30_Local180, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_13e7d30_Local180, field_38, 0x38);
struct Unk_13e7d30_Arg1 {
    u64 _0[0x1];
    u32 field_8;
    u8 _c[0x4];
    u64 field_10;
};
PKMN_OFFSET_ASSERT(Unk_13e7d30_Arg1, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_13e7d30_Arg1, field_10, 0x10);
struct Unk_24ba5a8_Data_0_78;
struct Unk_24ba5a8_Data_0 {
    u64 _0[0xf];
    Unk_24ba5a8_Data_0_78* field_78;
};
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0, field_78, 0x78);
struct Unk_24ba5a8_Data_0_78 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0_78, field_48, 0x48);
struct Unk_24ba4e0_Data_0_1e8 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_24ba4e0_Data_0_1e8, field_48, 0x48);
u64 Unk_13b12d0(Unk_66efd0*, s64);
extern Unk_24ba4e0_Data_0* Unk_24ba4e0;
u8* Unk_136b780_getField60Ptr(Unk_136b780*);
Unk_239a418_Ref<void> Unk_b4c070_call(const Unk_b4c070*);
void Unk_b751c0(Unk_b751c0_Self*, u8, s32, const u64&, Unk_b751c0_Out*);
extern Unk_24ba5a8_Data_0* Unk_24ba5a8;

// 0x71013e7440
bool Unk_13e7440(void* a0, void* a1) {
    Unk_13e7440_Arg1* p1_ = static_cast<Unk_13e7440_Arg1*>(a1);
    u32 v0 = p1_->field_8;
    u64 r0 = Unk_13b12d0(static_cast<Unk_66efd0*>(a0), p1_->field_10);
    Unk_24ba4e0_Data_0* p0 = Unk_24ba4e0;
    u64 l0;
    l0 = r0;
    Unk_2432c78* p1 = p0->field_218;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_24ba4e0_Data_0_218_48*>(&p1->field_48)->vf2();
    }
    p1->Unk_137ca10(v0, *&l0, true);
    if (p1 != nullptr) {
        reinterpret_cast<Unk_24ba4e0_Data_0_218_48*>(&p1->field_48)->vf3();
    }
    return true;
}

// 0x71013e7d30
u64 Unk_13e7d30(void* a0, void* a1) {
    Unk_13e7d30_Arg1* p1_ = static_cast<Unk_13e7d30_Arg1*>(a1);
    u32 v0 = p1_->field_8;
    u64 r0 = Unk_13b12d0(static_cast<Unk_66efd0*>(a0), p1_->field_10);
    Unk_24ba5a8_Data_0* p0 = Unk_24ba5a8;
    u64 l0;
    l0 = r0;
    Unk_24ba5a8_Data_0_78* p1 = p0->field_78;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_24ba5a8_Data_0_78_48*>(&p1->field_48)->vf2();
    }
    Unk_24ba4e0_Data_0_1e8* p2 = Unk_24ba4e0->field_1e8;
    if (p2 != nullptr) {
        reinterpret_cast<Unk_24ba4e0_Data_0_1e8_48*>(&p2->field_48)->vf2();
    }
    u8* r1 = Unk_136b780_getField60Ptr(reinterpret_cast<Unk_136b780*>(p2));
    if (p2 != nullptr) {
        reinterpret_cast<Unk_24ba4e0_Data_0_1e8_48*>(&p2->field_48)->vf3();
    }
    Unk_13e7d30_Local180 l1;
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(&l1) + 0x4) = 0x3ff00000000;
    l1.field_0 = false;
    l1.field_38 = 0;
    l1.field_28 = 0;
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(&l1) + 0x30) = 0;
    l1.field_10 = 0;
    l1.field_18 = 0;
    l1.field_20 = 0;
    {
        Unk_239a418_Ref<void> l2 = Unk_b4c070_call(reinterpret_cast<const Unk_b4c070*>(p1));
        Unk_b751c0(static_cast<Unk_b751c0_Self*>(l2.m_ptr), *r1, v0, *&l0,
                   reinterpret_cast<Unk_b751c0_Out*>(&l1));
    }
    u32 v1 = l1.field_30;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_24ba5a8_Data_0_78_48*>(&p1->field_48)->vf3();
        return static_cast<u64>(v1);
    }
    return static_cast<u64>(v1);
}

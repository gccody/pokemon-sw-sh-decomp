// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_239a418;
struct Unk_239a418_Allocator;
struct Unk_66efd0;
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
struct Unk_24ba4e0_Data_0_270_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_2431a38 {
    u32 Unk_134a6d0(u32);
    u32 Unk_134a960(Unk_239a418_Allocator*, u32, u32);
    bool Unk_134aa40(u32);
    Unk_239a418_Ref<void> Unk_134ae00(Unk_239a418_Allocator*, u32);
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_2431a38, field_48, 0x48);
struct Unk_24ba4e0_Data_0_288;
struct Unk_24ba4e0_Data_0 {
    u64 _0[0x4e];
    Unk_2431a38* field_270;
    u8 _278[0x10];
    Unk_24ba4e0_Data_0_288* field_288;
};
PKMN_OFFSET_ASSERT(Unk_24ba4e0_Data_0, field_270, 0x270);
PKMN_OFFSET_ASSERT(Unk_24ba4e0_Data_0, field_288, 0x288);
struct Unk_13f2e10_Arg1 {
    u64 _0[0x1];
    u32 field_8;
};
PKMN_OFFSET_ASSERT(Unk_13f2e10_Arg1, field_8, 0x8);
struct Unk_24ba560_Data_0 {
    u64 _0[0xd];
    void* field_68;
};
PKMN_OFFSET_ASSERT(Unk_24ba560_Data_0, field_68, 0x68);
struct Unk_13f3550_Arg1 {
    u64 _0[0x1];
    u32 field_8;
    u8 _c[0x4];
    u32 field_10;
};
PKMN_OFFSET_ASSERT(Unk_13f3550_Arg1, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_13f3550_Arg1, field_10, 0x10);
struct Unk_13f3750_Arg1 {
    u64 _0[0x1];
    u32 field_8;
};
PKMN_OFFSET_ASSERT(Unk_13f3750_Arg1, field_8, 0x8);
struct Unk_13f37e0_Self_84_380_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_13f37e0_Self_84_380;
struct Unk_13f37e0_Self_84 {
    u64 _0[0xc];
    u8 field_60[0x320];
    Unk_13f37e0_Self_84_380* field_380;
};
PKMN_OFFSET_ASSERT(Unk_13f37e0_Self_84, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_13f37e0_Self_84, field_380, 0x380);
struct Unk_13f37e0_Arg1 {
    u64 _0[0x1];
    u32 field_8;
};
PKMN_OFFSET_ASSERT(Unk_13f37e0_Arg1, field_8, 0x8);
struct Unk_13f37e0_Self;
struct Unk_13f37e0_Self_84_380 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_13f37e0_Self_84_380, field_48, 0x48);
struct Unk_13f37e0_S0 {
    u64 _0[0x1];
};
struct Unk_24ba4e0_Data_0_288_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_13f4670_Arg1 {
    u64 _0[0x1];
    u32 field_8;
};
PKMN_OFFSET_ASSERT(Unk_13f4670_Arg1, field_8, 0x8);
struct Unk_24ba4e0_Data_0_288 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_24ba4e0_Data_0_288, field_48, 0x48);
extern Unk_24ba4e0_Data_0* Unk_24ba4e0;
extern Unk_24ba560_Data_0* Unk_24ba560;
u32 Unk_13000b0(u64, Unk_239a418_Ref<Unk_239a418>, u32, u32);
Unk_13f37e0_Self_84_380* Unk_13f6eb0(void*, void*, void*, void*, void*);
extern "C" void amx_RaiseError(Unk_66efd0*, u32);
bool Unk_1345bd0(u64, u32);

// 0x71013f2e10
u64 Unk_13f2e10(void*, void* a1) {
    Unk_13f2e10_Arg1* p1_ = static_cast<Unk_13f2e10_Arg1*>(a1);
    Unk_24ba4e0_Data_0* p0 = Unk_24ba4e0;
    u32 v0 = p1_->field_8;
    Unk_2431a38* p1 = p0->field_270;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_24ba4e0_Data_0_270_48*>(&p1->field_48)->vf2();
    }
    u32 r0 = p1->Unk_134a6d0(v0);
    if (p1 != nullptr) {
        reinterpret_cast<Unk_24ba4e0_Data_0_270_48*>(&p1->field_48)->vf3();
    }
    return r0;
}

// 0x71013f3550
u64 Unk_13f3550(void*, void* a1) {
    Unk_13f3550_Arg1* p1_ = static_cast<Unk_13f3550_Arg1*>(a1);
    u32 v0 = p1_->field_8;
    u32 v1 = p1_->field_10;
    void* p0 = Unk_24ba560->field_68;
    Unk_2431a38* p1 = Unk_24ba4e0->field_270;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_24ba4e0_Data_0_270_48*>(&p1->field_48)->vf2();
    }
    u32 r0 = p1->Unk_134a960(static_cast<Unk_239a418_Allocator*>(p0), v0, v1);
    if (p1 != nullptr) {
        reinterpret_cast<Unk_24ba4e0_Data_0_270_48*>(&p1->field_48)->vf3();
    }
    return r0;
}

// 0x71013f3750
u64 Unk_13f3750(void*, void* a1) {
    Unk_13f3750_Arg1* p1_ = static_cast<Unk_13f3750_Arg1*>(a1);
    Unk_24ba4e0_Data_0* p0 = Unk_24ba4e0;
    u32 v0 = p1_->field_8;
    Unk_2431a38* p1 = p0->field_270;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_24ba4e0_Data_0_270_48*>(&p1->field_48)->vf2();
    }
    bool r0 = p1->Unk_134aa40(v0);
    if (p1 != nullptr) {
        reinterpret_cast<Unk_24ba4e0_Data_0_270_48*>(&p1->field_48)->vf3();
    }
    return r0;
}

// 0x71013f37e0
bool Unk_13f37e0(void* a0, void* a1) {
    Unk_13f37e0_Self* self = static_cast<Unk_13f37e0_Self*>(a0);
    Unk_13f37e0_Arg1* p1_ = static_cast<Unk_13f37e0_Arg1*>(a1);
    u32 v0 = p1_->field_8;
    void* p0 = Unk_24ba560->field_68;
    Unk_2431a38* p1 = Unk_24ba4e0->field_270;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_24ba4e0_Data_0_270_48*>(&p1->field_48)->vf2();
    }
    {
        Unk_13f37e0_S0 l4;
        void* l2;
        u32 l3;
        Unk_239a418_Ref<void> l0 = p1->Unk_134ae00(static_cast<Unk_239a418_Allocator*>(p0), v0);
        Unk_13000b0(reinterpret_cast<u64>(p0),
                    Unk_239a418_Ref<Unk_239a418>(reinterpret_cast<Unk_239a418*>(l0.m_ptr)), 9, 0);
        Unk_13f37e0_Self_84* p2 =
            *reinterpret_cast<Unk_13f37e0_Self_84**>(reinterpret_cast<u8*>(self) + 0x84);
        Unk_239a418_Ref<void> l1((l0.m_ptr));
        l2 = p0;
        l3 = 4;
        Unk_13f37e0_Self_84_380* r0 = Unk_13f6eb0(&l4, p0, &l2, &l3, &l1);
        if (r0 != nullptr) {
            reinterpret_cast<Unk_13f37e0_Self_84_380_48*>(&r0->field_48)->vf2();
        }
        Unk_13f37e0_Self_84_380* p3 = p2->field_380;
        if (p3 != nullptr) {
            reinterpret_cast<Unk_13f37e0_Self_84_380_48*>(&p3->field_48)->vf3();
            p2->field_380 = nullptr;
        }
        void* p4 = p2->field_60;
        p2->field_380 = r0;
        amx_RaiseError(static_cast<Unk_66efd0*>(p4), 0xc);
    }
    if (p1 == nullptr) {
        return true;
    }
    reinterpret_cast<Unk_24ba4e0_Data_0_270_48*>(&p1->field_48)->vf3();
    return true;
}

// 0x71013f4670
u64 Unk_13f4670(void*, void* a1) {
    Unk_13f4670_Arg1* p1_ = static_cast<Unk_13f4670_Arg1*>(a1);
    Unk_24ba4e0_Data_0* p0 = Unk_24ba4e0;
    u32 v0 = p1_->field_8;
    Unk_24ba4e0_Data_0_288* p1 = p0->field_288;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_24ba4e0_Data_0_288_48*>(&p1->field_48)->vf2();
    }
    bool r0 = Unk_1345bd0(reinterpret_cast<u64>(p1), v0);
    if (p1 != nullptr) {
        reinterpret_cast<Unk_24ba4e0_Data_0_288_48*>(&p1->field_48)->vf3();
    }
    return r0;
}

// Scope: common
#include <types.h>
struct Unk_13471e0_Store;
struct Unk_24ba4e0_Type;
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
struct Unk_1359f00_Local48 {
    s32 field_0;
    u8 _4[0x4];
};
PKMN_OFFSET_ASSERT(Unk_1359f00_Local48, field_0, 0x0);
struct Unk_239a660 {
    u64 Unk_5e7bb0() const;
};
struct Unk_1359f00_Local50 {
    u32 field_0;
    u8 _4[0x4];
};
PKMN_OFFSET_ASSERT(Unk_1359f00_Local50, field_0, 0x0);
struct Unk_1359f00_Arg1 {
    u64 _0[0x1];
    Unk_239a660* field_8;
};
PKMN_OFFSET_ASSERT(Unk_1359f00_Arg1, field_8, 0x8);
struct Unk_1359f00_Arg2 {
    void* field_0;
    u64 field_8;
};
PKMN_OFFSET_ASSERT(Unk_1359f00_Arg2, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_1359f00_Arg2, field_8, 0x8);
struct Unk_1359f00_S0 {
    Unk_1359f00_S0* field_0;
    u64 field_8;
    u64 field_10;
    bool field_18;
};
PKMN_OFFSET_ASSERT(Unk_1359f00_S0, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_1359f00_S0, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_1359f00_S0, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_1359f00_S0, field_18, 0x18);
struct Unk_1359f00_Local48__0 {
    u64 _0[0xb];
    u8 field_58[0x8];
};
PKMN_OFFSET_ASSERT(Unk_1359f00_Local48__0, field_58, 0x58);
void* Unk_137e480(Unk_24ba4e0_Type*, const s32&);
Unk_239a418_Ref<Unk_1359f00_Local48__0> Unk_135a8e0(void*, u64);
void Unk_135e4d0(Unk_13471e0_Store*, const u32&, const bool&);
extern void* Unk_24ba4e0;
extern u64 Unk_1b14200;

// 0x7101359f00
void Unk_1359f00(u64, void* a1, void* a2) {
    Unk_1359f00_Arg1* p1_ = static_cast<Unk_1359f00_Arg1*>(a1);
    Unk_1359f00_Arg2* p2_ = static_cast<Unk_1359f00_Arg2*>(a2);
    void* r0 = Unk_137e480(static_cast<Unk_24ba4e0_Type*>(Unk_24ba4e0), 0);
    Unk_239a660* p0 = p1_->field_8;
    if (p0 == nullptr) {
        return;
    }
    u64 r1 = p0->Unk_5e7bb0();
    if (r1 == 0) {
        return;
    }
    u64 v0 = 0;
    do {
        {
            Unk_239a418_Ref<Unk_1359f00_Local48__0> l1 = Unk_135a8e0(p1_, v0);
            Unk_1359f00_Local48__0* p1 = l1.m_ptr;
            u64 v1 = *(p1 == nullptr ? &Unk_1b14200 : reinterpret_cast<u64*>(p1->field_58));
            Unk_1359f00_Local50 l2;
            l2.field_0 = static_cast<u32>(v1);
            u64 v2 = p2_->field_8;
            Unk_1359f00_S0* p5;
            if ((v2 - 1 & v2) != 0) {
                u64 v3;
                if (v1 >= v2) {
                    v3 = v1 - v1 / v2 * v2;
                } else {
                    v3 = v1;
                }
                Unk_1359f00_S0* p2 =
                    reinterpret_cast<Unk_1359f00_S0*>(static_cast<u64*>(p2_->field_0)[v3]);
                Unk_1359f00_S0* p3 = p2;
                do {
                    Unk_1359f00_S0* p4 = p3->field_0;
                    p3 = p4;
                } while (p3->field_8 != v1 || p3->field_10 != v1);
                p5 = p3;
            } else {
                u64 v4 = v2 - 1 & v1;
                Unk_1359f00_S0* p6 =
                    reinterpret_cast<Unk_1359f00_S0*>(static_cast<u64*>(p2_->field_0)[v4]);
                Unk_1359f00_S0* p7 = p6;
                do {
                    Unk_1359f00_S0* p8 = p7->field_0;
                    p7 = p8;
                } while (p7->field_8 != v1 || p7->field_10 != v1);
                p5 = p7;
            }
            bool value = p5->field_18;
            Unk_135e4d0(static_cast<Unk_13471e0_Store*>(r0), *reinterpret_cast<u32*>(&l2), value);
        }
        v0 = v0 + 1;
    } while (v0 != r1);
}

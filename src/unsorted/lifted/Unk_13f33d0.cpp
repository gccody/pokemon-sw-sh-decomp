// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_239a418;
struct Unk_239a418_Allocator;
struct Unk_7670a0;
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
struct Unk_2431a38 {
    Unk_239a418_Ref<void> Unk_134a700(Unk_239a418_Allocator*, u32, u32);
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_2431a38, field_48, 0x48);
struct Unk_24ba5a8_Data_0_b8_1e0_c0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_24ba4e0_Data_0 {
    u64 _0[0x4e];
    Unk_2431a38* field_270;
};
PKMN_OFFSET_ASSERT(Unk_24ba4e0_Data_0, field_270, 0x270);
struct Unk_24ba560_Data_0 {
    u64 _0[0xd];
    void* field_68;
};
PKMN_OFFSET_ASSERT(Unk_24ba560_Data_0, field_68, 0x68);
struct Unk_13f33d0_Arg1 {
    u64 _0[0x1];
    u32 field_8;
    u8 _c[0x4];
    u32 field_10;
};
PKMN_OFFSET_ASSERT(Unk_13f33d0_Arg1, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_13f33d0_Arg1, field_10, 0x10);
struct Unk_24ba5a8_Data_0_b8;
struct Unk_24ba5a8_Data_0 {
    u64 _0[0x17];
    Unk_24ba5a8_Data_0_b8* field_b8;
};
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0, field_b8, 0xb8);
struct Unk_24ba5a8_Data_0_b8_1e0;
struct Unk_24ba5a8_Data_0_b8 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x190];
    Unk_24ba5a8_Data_0_b8_1e0* field_1e0;
};
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0_b8, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0_b8, field_1e0, 0x1e0);
struct Unk_24ba5a8_Data_0_b8_1e0_c0;
struct Unk_24ba5a8_Data_0_b8_1e0 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x70];
    Unk_24ba5a8_Data_0_b8_1e0_c0* field_c0;
};
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0_b8_1e0, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0_b8_1e0, field_c0, 0xc0);
struct Unk_24ba5a8_Data_0_b8_1e0_c0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0_b8_1e0_c0, field_48, 0x48);
void Unk_1313580(void*, u32, void*);
void Unk_1315b90(void*, u32, u32, u32, u32, u32);
u32 Unk_764b40(Unk_239a418*);
s32 Unk_7670a0_call(const Unk_7670a0*);
extern Unk_24ba560_Data_0* Unk_24ba560;
extern Unk_24ba4e0_Data_0* Unk_24ba4e0;
extern Unk_24ba5a8_Data_0* Unk_24ba5a8;

// 0x71013f33d0
u64 Unk_13f33d0(void*, void* a1) {
    Unk_13f33d0_Arg1* p1_ = static_cast<Unk_13f33d0_Arg1*>(a1);
    u32 v0 = p1_->field_8;
    u32 v1 = p1_->field_10;
    void* p0 = Unk_24ba560->field_68;
    Unk_239a418_Ref<Unk_2431a38> p1(
        reinterpret_cast<const Unk_239a418_Ref<Unk_2431a38>&>(Unk_24ba4e0->field_270));
    s64 v2;
    {
        Unk_239a418_Ref<void> l0 =
            p1.m_ptr->Unk_134a700(static_cast<Unk_239a418_Allocator*>(p0), v0, v1);
        Unk_24ba5a8_Data_0_b8_1e0_c0* p4;
        {
            Unk_239a418_Ref<Unk_24ba5a8_Data_0_b8> p2(
                reinterpret_cast<const Unk_239a418_Ref<Unk_24ba5a8_Data_0_b8>&>(
                    Unk_24ba5a8->field_b8));
            Unk_239a418_Ref<Unk_24ba5a8_Data_0_b8_1e0> p3(
                reinterpret_cast<const Unk_239a418_Ref<Unk_24ba5a8_Data_0_b8_1e0>&>(
                    p2.m_ptr->field_1e0));
            p4 = p3.m_ptr->field_c0;
            if (p4 != nullptr) {
                reinterpret_cast<Unk_24ba5a8_Data_0_b8_1e0_c0_48*>(&p4->field_48)->vf2();
            }
        }
        Unk_1313580(p4, 0, l0.m_ptr);
        Unk_1315b90(p4, 1, Unk_764b40(static_cast<Unk_239a418*>(l0.m_ptr)), 3, 0, 1);
        s32 r0 = Unk_7670a0_call(static_cast<const Unk_7670a0*>(l0.m_ptr));
        if (p4 != nullptr) {
            reinterpret_cast<Unk_24ba5a8_Data_0_b8_1e0_c0_48*>(&p4->field_48)->vf3();
        }
        v2 = static_cast<s64>(r0);
    }
    if (p1.m_ptr != nullptr) {
        return v2;
    }
    return v2;
}

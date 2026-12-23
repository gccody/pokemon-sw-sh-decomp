// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <new>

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
struct Unk_d7f090_Local140_e8;
struct Unk_d7f090_Local140 {
    u32 field_0;
    u32 field_4;
    u8 _8[0x8];
    u64 field_10;
    u8 _18[0x38];
    u8 field_50[0x50];
    u8 field_a0;
    u8 _a1[0x3];
    u8 field_a4;
    u8 _a5[0x3];
    u32 field_a8;
    u8 _ac[0x4];
    u64 field_b0;
    u8 _b8[0x8];
    u64 field_c0;
    u64 field_c8;
    u64 field_d0;
    const char* field_d8;
    u64 field_e0;
    Unk_d7f090_Local140_e8* field_e8;
    bool field_f0;
    u8 _f1[0xf];
};
PKMN_OFFSET_ASSERT(Unk_d7f090_Local140, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_d7f090_Local140, field_4, 0x4);
PKMN_OFFSET_ASSERT(Unk_d7f090_Local140, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_d7f090_Local140, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_d7f090_Local140, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_d7f090_Local140, field_a4, 0xa4);
PKMN_OFFSET_ASSERT(Unk_d7f090_Local140, field_a8, 0xa8);
PKMN_OFFSET_ASSERT(Unk_d7f090_Local140, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_d7f090_Local140, field_c0, 0xc0);
PKMN_OFFSET_ASSERT(Unk_d7f090_Local140, field_c8, 0xc8);
PKMN_OFFSET_ASSERT(Unk_d7f090_Local140, field_d0, 0xd0);
PKMN_OFFSET_ASSERT(Unk_d7f090_Local140, field_d8, 0xd8);
PKMN_OFFSET_ASSERT(Unk_d7f090_Local140, field_e0, 0xe0);
PKMN_OFFSET_ASSERT(Unk_d7f090_Local140, field_e8, 0xe8);
PKMN_OFFSET_ASSERT(Unk_d7f090_Local140, field_f0, 0xf0);
struct Unk_c60e50 {
    Unk_c60e50();
};
struct Unk_d7f090_Return {
    u64 _0[0x3];
};
struct Unk_d7f090_Local140_e8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_d7f090_Arg1_18;
struct Unk_d7f090_Arg1 {
    u64 field_0;
    void* field_8;
    u8 _10[0x8];
    Unk_d7f090_Arg1_18* field_18;
};
PKMN_OFFSET_ASSERT(Unk_d7f090_Arg1, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_d7f090_Arg1, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_d7f090_Arg1, field_18, 0x18);
struct Unk_d7f090_Arg1_18 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_d7f090_Arg1_18, field_48, 0x48);
struct Unk_d7f090_Local140_e8 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_d7f090_Local140_e8, field_48, 0x48);
extern "C" char* strncpy(char*, const char*, unsigned long);
Unk_d7f090_Return Unk_d7eea0(void*);

// 0x7100d7f090
Unk_d7f090_Return Unk_d7f090(u32 a0, void* a1) {
    Unk_d7f090_Arg1* p1_ = static_cast<Unk_d7f090_Arg1*>(a1);
    Unk_d7f090_Return result;
    Unk_d7f090_Local140 l0;
    Unk_c60e50* p0 = reinterpret_cast<Unk_c60e50*>(&l0.field_10);
    *reinterpret_cast<u64*>(&l0) = 0;
    new (p0) Unk_c60e50();
    *reinterpret_cast<u32*>(reinterpret_cast<u8*>(&l0) + 0xa0) = 0x10100;
    l0.field_a8 = static_cast<u32>(-1);
    l0.field_b0 = 0xcbf29ce484222645;
    *reinterpret_cast<u16*>(reinterpret_cast<u8*>(&l0) + 0xa4) = 0;
    l0.field_c0 = 0;
    l0.field_f0 = false;
    l0.field_d0 = 0xcbf29ce484222645;
    l0.field_d8 = "";
    l0.field_e0 = 0;
    l0.field_e8 = nullptr;
    l0.field_0 = a0;
    l0.field_4 = 1;
    l0.field_c8 = 0;
    u64 v0 = p1_->field_0;
    void* p1 = p1_->field_8;
    {
        Unk_239a418_Ref<Unk_d7f090_Arg1_18> p2(
            reinterpret_cast<const Unk_239a418_Ref<Unk_d7f090_Arg1_18>&>(p1_->field_18));
        strncpy(reinterpret_cast<char*>(l0.field_50), static_cast<const char*>(p1), 0x40);
        l0.field_10 = v0;
    }
    l0.field_a0 = 1;
    l0.field_a4 = 1;
    new (&result) Unk_d7f090_Return(Unk_d7eea0(&l0));
    Unk_d7f090_Local140_e8* p3 = l0.field_e8;
    if (p3 == nullptr) {
        return result;
    }
    reinterpret_cast<Unk_d7f090_Local140_e8_48*>(&p3->field_48)->vf3();
    l0.field_e8 = nullptr;
    return result;
}

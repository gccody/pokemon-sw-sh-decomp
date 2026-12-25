// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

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
inline T* Unk_Temporary(T&& value) {
    return &value;
}
struct Unk_2399bf0_Field60;
struct Unk_2399bf0_0 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    virtual void vf11();
    virtual void vf12();
    virtual void vf13();
    u8 _8[0x40];
};
struct Unk_2399bf0_48 {
    virtual void vf48_0();
    virtual void vf48_1();
    virtual void vf48_2();
    virtual void vf48_3();
    virtual void vf48_4();
    virtual void vf48_5();
    virtual void vf48_6();
    virtual void vf48_7();
    virtual void vf48_8();
    virtual void vf48_9();
    virtual void vf48_10();
    virtual void vf48_11();
};
struct Unk_2399bf0_50 {
    virtual void vf50_0();
    virtual void vf50_1();
    virtual void vf50_2();
};
struct Unk_2399bf0 : Unk_2399bf0_0, Unk_2399bf0_48, Unk_2399bf0_50 {
    void vf0();
    Unk_2399bf0(Unk_2399bf0_Field60);
    u8 _58[0x20];
};
struct Unk_1404fa0_Self_98;
struct Unk_1404fa0_Self_a0;
struct Unk_2437950 : Unk_2399bf0 {
    void vf0();
    Unk_2437950(void*, void*);
    u64 field_78;
    u64 field_80;
    u64 field_88;
    u64 field_90;
    Unk_1404fa0_Self_98* field_98;
    Unk_1404fa0_Self_a0* field_a0;
};
PKMN_OFFSET_ASSERT(Unk_2437950, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_2437950, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_2437950, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_2437950, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_2437950, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_2437950, field_a0, 0xa0);
struct Unk_1404fa0_Self_98_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
};
struct Unk_1404fa0_Local38;
struct Unk_13cec50_Result {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_1404fa0_Local38 vf2();
    u8 _8[0x40];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_13cec50_Result, field_48, 0x48);
struct Unk_1404fa0_Self_a0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_1404fa0_Arg2 {
    u64 field_0;
    u64 field_8;
    u64 field_10;
    Unk_1404fa0_Self_98* field_18;
};
PKMN_OFFSET_ASSERT(Unk_1404fa0_Arg2, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_1404fa0_Arg2, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_1404fa0_Arg2, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_1404fa0_Arg2, field_18, 0x18);
struct Unk_1404fa0_Local38 {
    Unk_1404fa0_Local38() {}
    Unk_1404fa0_Local38(const Unk_1404fa0_Local38&);
    Unk_1404fa0_Self_a0* field_0;
};
PKMN_OFFSET_ASSERT(Unk_1404fa0_Local38, field_0, 0x0);
struct Unk_1404fa0_Self_98 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_1404fa0_Self_98, field_48, 0x48);
struct Unk_1404fa0_Self_a0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_1404fa0_Self_a0, field_48, 0x48);
struct Unk_2399bf0_Field60 {
    u32 field_0;
};
PKMN_OFFSET_ASSERT(Unk_2399bf0_Field60, field_0, 0x0);
Unk_13cec50_Result* Unk_13cec50(void*, void*);
extern void* Unk_27d6158;

// 0x7101404fa0
Unk_2437950::Unk_2437950(void* a0, void* a1) : Unk_2399bf0(Unk_2399bf0_Field60{0x80018081}) {
    u64* p1_ = static_cast<u64*>(a0);
    auto* q0 = &field_78;
    Unk_1404fa0_Arg2* p2_ = static_cast<Unk_1404fa0_Arg2*>(a1);
    field_78 = *p1_;
    field_80 = p2_->field_0;
    field_88 = p2_->field_8;
    field_90 = p2_->field_10;
    Unk_1404fa0_Self_98* p0 = p2_->field_18;
    field_98 = p0;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_1404fa0_Self_98_48*>(&p0->field_48)->vf2();
    }
    field_a0 = nullptr;
    Unk_239a418_Ref<Unk_13cec50_Result> r0(
        Unk_13cec50(Unk_27d6158, Unk_Temporary(static_cast<u64*>(q0))));
    Unk_1404fa0_Local38 l0 = r0.m_ptr->vf2();
    Unk_1404fa0_Self_a0* p1 = field_a0;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_1404fa0_Self_a0_48*>(&p1->field_48)->vf3();
        field_a0 = nullptr;
    }
    field_a0 = l0.field_0;
}

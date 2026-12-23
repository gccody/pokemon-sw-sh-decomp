// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <new>

struct Unk_13b2320;
struct Unk_13b2320_arg1;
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
inline T Unk_Get(const T& member) {
    return member;
}
struct Unk_2434918_0 {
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
    u8 _8[0x40];
};
struct Unk_2434918_48 {
    virtual void vf48_0();
    virtual void vf48_1();
    virtual void vf48_2();
    virtual void vf48_3();
    virtual void vf48_4();
    virtual void vf48_5();
};
struct Unk_2434918_50 {
    virtual void vf50_0();
    virtual void vf50_1();
    virtual void vf50_2();
};
struct Unk_2434918 : Unk_2434918_0, Unk_2434918_48, Unk_2434918_50 {
    void vf0();
    Unk_2434918(u64, const u64*);
    u8 _58[0x18];
};
struct Unk_13d0fe0_Self_128;
struct Unk_13d0fe0_Self_140;
struct Unk_2435a30 : Unk_2434918 {
    void vf0();
    Unk_2435a30(u64, void*, void*, void*);
    u8 field_70[0x90];
    u32 field_100;
    u8 _104[0x4];
    u64 field_108;
    u64 field_110;
    u64 field_118;
    u64 field_120;
    Unk_13d0fe0_Self_128* field_128;
    u64 field_130;
    u32 field_138;
    u8 _13c[0x4];
    Unk_13d0fe0_Self_140* field_140;
    u32 field_148;
};
PKMN_OFFSET_ASSERT(Unk_2435a30, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_2435a30, field_100, 0x100);
PKMN_OFFSET_ASSERT(Unk_2435a30, field_108, 0x108);
PKMN_OFFSET_ASSERT(Unk_2435a30, field_110, 0x110);
PKMN_OFFSET_ASSERT(Unk_2435a30, field_118, 0x118);
PKMN_OFFSET_ASSERT(Unk_2435a30, field_120, 0x120);
PKMN_OFFSET_ASSERT(Unk_2435a30, field_128, 0x128);
PKMN_OFFSET_ASSERT(Unk_2435a30, field_130, 0x130);
PKMN_OFFSET_ASSERT(Unk_2435a30, field_138, 0x138);
PKMN_OFFSET_ASSERT(Unk_2435a30, field_140, 0x140);
PKMN_OFFSET_ASSERT(Unk_2435a30, field_148, 0x148);
struct Unk_13d0fe0_Self_128_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
};
struct Unk_13d0fe0_Local28 {
    Unk_13d0fe0_Local28() {}
    Unk_13d0fe0_Local28(const Unk_13d0fe0_Local28&);
    Unk_13d0fe0_Self_140* field_0;
};
PKMN_OFFSET_ASSERT(Unk_13d0fe0_Local28, field_0, 0x0);
struct Unk_13cec50_Result {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_13d0fe0_Local28 vf2();
    u8 _8[0x40];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_13cec50_Result, field_48, 0x48);
struct Unk_13d0fe0_Self_140_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_13d0fe0_Arg4 {
    u64 field_0;
    u64 field_8;
    u64 field_10;
    u64 field_18;
    Unk_13d0fe0_Self_128* field_20;
    u64 field_28;
    u32 field_30;
};
PKMN_OFFSET_ASSERT(Unk_13d0fe0_Arg4, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_13d0fe0_Arg4, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_13d0fe0_Arg4, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_13d0fe0_Arg4, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_13d0fe0_Arg4, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_13d0fe0_Arg4, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_13d0fe0_Arg4, field_30, 0x30);
struct Unk_13d0fe0_Self_128 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_13d0fe0_Self_128, field_48, 0x48);
struct Unk_13d0fe0_Self_140 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_13d0fe0_Self_140, field_48, 0x48);
void Unk_13b2320_set(Unk_13b2320*, const Unk_13b2320_arg1*);
Unk_13cec50_Result* Unk_13cec50(void*, void*);
extern void* Unk_27d6158;

// 0x71013d0fe0
Unk_2435a30::Unk_2435a30(u64 a0, void* a1, void* a2, void* a3)
    : Unk_2434918(a0, static_cast<const u64*>(a1)) {
    Unk_13d0fe0_Arg4* p4_ = static_cast<Unk_13d0fe0_Arg4*>(a3);
    field_100 = 0;
    field_108 = p4_->field_0;
    field_110 = p4_->field_8;
    field_118 = p4_->field_10;
    field_120 = p4_->field_18;
    Unk_13d0fe0_Self_128* p0 = p4_->field_20;
    field_128 = p0;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_13d0fe0_Self_128_48*>(&p0->field_48)->vf2();
    }
    u64 v0 = p4_->field_28;
    u32 v1 = p4_->field_30;
    field_140 = nullptr;
    field_148 = 0;
    field_138 = v1;
    field_130 = v0;
    Unk_13b2320_set(reinterpret_cast<Unk_13b2320*>(this), static_cast<const Unk_13b2320_arg1*>(a2));
    Unk_13d0fe0_Self_140* p1 = reinterpret_cast<Unk_13d0fe0_Self_140*>(field_70);
    void* p2 = Unk_27d6158;
    Unk_13d0fe0_Local28 l0;
    l0.field_0 = p1;
    Unk_239a418_Ref<Unk_13cec50_Result> r0(Unk_13cec50(p2, &l0));
    new (&l0) Unk_13d0fe0_Local28(r0.m_ptr->vf2());
    Unk_13d0fe0_Self_140* p3 = field_140;
    if (p3 != nullptr) {
        reinterpret_cast<Unk_13d0fe0_Self_140_48*>(&p3->field_48)->vf3();
        field_140 = nullptr;
    }
    Unk_13d0fe0_Self_140* p4 = Unk_Get(l0.field_0);
    l0.field_0 = nullptr;
    field_140 = p4;
}

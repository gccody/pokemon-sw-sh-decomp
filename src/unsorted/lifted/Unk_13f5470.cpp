// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <new>

struct Unk_66efd0;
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
struct Unk_13f5470_Local68_18;
struct Unk_13f5470_Local68 {
    u64* field_0;
    void* field_8;
    u8 _10[0x8];
    Unk_13f5470_Local68_18* field_18;
};
PKMN_OFFSET_ASSERT(Unk_13f5470_Local68, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_13f5470_Local68, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_13f5470_Local68, field_18, 0x18);
struct Unk_d56dd0_Object {
    Unk_13f5470_Local68 Unk_d572b0();
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_d56dd0_Object, field_48, 0x48);
struct Unk_13f5470_Local68_18_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_13f5470_Arg1 {
    u64 _0[0x1];
    u64 field_8;
    u64 field_10;
};
PKMN_OFFSET_ASSERT(Unk_13f5470_Arg1, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_13f5470_Arg1, field_10, 0x10);
struct Unk_13ef6a0_Result {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x5a4];
    u8 field_5f4;
    u8 field_5f5[0x8];
};
PKMN_OFFSET_ASSERT(Unk_13ef6a0_Result, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_13ef6a0_Result, field_5f4, 0x5f4);
PKMN_OFFSET_ASSERT(Unk_13ef6a0_Result, field_5f5, 0x5f5);
struct Unk_13f5470_Local68_18 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_13f5470_Local68_18, field_48, 0x48);
Unk_d56dd0_Object* Unk_13a6b50(void*, void*);
Unk_13ef6a0_Result* Unk_13ef6a0(void*, void*);
void Unk_13b1370(Unk_66efd0*, s64, const char*);
extern void* Unk_27d6158;

// 0x71013f5470
bool Unk_13f5470(u64 a0, void* a1) {
    Unk_13f5470_Arg1* p1_ = static_cast<Unk_13f5470_Arg1*>(a1);
    u64 l0;
    l0 = p1_->field_8;
    void* p0 = Unk_27d6158;
    Unk_13f5470_Local68 l1;
    l1.field_0 = &l0;
    Unk_13f5470_Local68_18* p4;
    {
        Unk_239a418_Ref<Unk_d56dd0_Object> r0(Unk_13a6b50(p0, &l1));
        void* p3;
        if (r0.m_ptr != nullptr) {
            new (&l1) Unk_13f5470_Local68(r0.m_ptr->Unk_d572b0());
            void* p1 = l1.field_8;
            Unk_13f5470_Local68_18* p2 = l1.field_18;
            p3 = p1;
            p4 = p2;
        } else {
            void* p5 = Unk_27d6158;
            l1.field_0 = &l0;
            Unk_13ef6a0_Result* w1 = Unk_13ef6a0(p5, &l1);
            if (w1 == nullptr) {
                return false;
            }
            Unk_239a418_Ref<Unk_13ef6a0_Result> r1(w1);
            if (r1.m_ptr->field_5f4 != 0) {
                for (u8* p6 = r1.m_ptr->field_5f5; *p6 != 0; ++p6) {
                }
            }
            p3 = &r1.m_ptr->field_5f4;
            p4 = nullptr;
        }
        Unk_13b1370(reinterpret_cast<Unk_66efd0*>(a0), p1_->field_10, static_cast<const char*>(p3));
    }
    if (p4 != nullptr) {
        reinterpret_cast<Unk_13f5470_Local68_18_48*>(&p4->field_48)->vf3();
    }
    return true;
}

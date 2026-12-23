// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_135a5a0_Self;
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
// what a function returns that holds a reference to one object while it reads another's
template <typename T, typename U>
inline Unk_239a418_Ref<T> Unk_ReadWith(const Unk_239a418_Ref<U>&,
                                       const Unk_239a418_Ref<T>& member) {
    return member;
}
template <typename T, typename U>
inline Unk_239a418_Ref<T> Unk_ReadWith(const Unk_239a418_Ref<U>&, T* ptr) {
    return Unk_239a418_Ref<T>(ptr);
}
struct Unk_24ba5a8_Data_0_90;
struct Unk_24ba5a8_Data_0 {
    u64 _0[0x12];
    Unk_24ba5a8_Data_0_90* field_90;
};
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0, field_90, 0x90);
struct Unk_24ba4e0_Data_0_1b8;
struct Unk_24ba4e0_Data_0 {
    u64 _0[0x37];
    Unk_24ba4e0_Data_0_1b8* field_1b8;
};
PKMN_OFFSET_ASSERT(Unk_24ba4e0_Data_0, field_1b8, 0x1b8);
struct Unk_13ade70_Arg1 {
    u64 _0[0x1];
    u64 field_8;
    u32 field_10;
};
PKMN_OFFSET_ASSERT(Unk_13ade70_Arg1, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_13ade70_Arg1, field_10, 0x10);
struct Unk_24ba5a8_Data_0_90 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0_90, field_48, 0x48);
struct Unk_24ba4e0_Data_0_1b8 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_24ba4e0_Data_0_1b8, field_48, 0x48);
void Unk_135a5a0(Unk_135a5a0_Self*, u64, u32);
extern Unk_24ba5a8_Data_0* Unk_24ba5a8;
extern Unk_24ba4e0_Data_0* Unk_24ba4e0;

// 0x71013ade70
u64 Unk_13ade70(void*, void* a1) {
    Unk_13ade70_Arg1* p1_ = static_cast<Unk_13ade70_Arg1*>(a1);
    Unk_239a418_Ref<Unk_24ba4e0_Data_0_1b8> p1 = Unk_ReadWith(
        Unk_239a418_Ref<Unk_24ba5a8_Data_0_90>(
            reinterpret_cast<const Unk_239a418_Ref<Unk_24ba5a8_Data_0_90>&>(Unk_24ba5a8->field_90)),
        reinterpret_cast<const Unk_239a418_Ref<Unk_24ba4e0_Data_0_1b8>&>(Unk_24ba4e0->field_1b8));
    Unk_135a5a0(reinterpret_cast<Unk_135a5a0_Self*>(p1.m_ptr), p1_->field_8, p1_->field_10);
    return 0;
}

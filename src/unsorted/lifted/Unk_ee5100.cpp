// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <new>

struct Unk_ed32f0;
struct Unk_ed34f0;
struct Unk_ee79c0;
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
struct Unk_ed9480 {
    Unk_ed9480(const Unk_ed9480&);
    ~Unk_ed9480();
    u64 _0[0xd];
    u8 field_68;
    u8 _69[0x17];
};
PKMN_OFFSET_ASSERT(Unk_ed9480, field_68, 0x68);
struct Unk_ee5100_Return_0;
struct Unk_ee5100_Return {
    Unk_ee5100_Return() {}
    Unk_ee5100_Return(const Unk_ee5100_Return&);
    Unk_ee5100_Return_0* field_0;
};
PKMN_OFFSET_ASSERT(Unk_ee5100_Return, field_0, 0x0);
struct Unk_ee5100_Return_0 {
    u64 _0[0x28];
    u32 field_140;
};
PKMN_OFFSET_ASSERT(Unk_ee5100_Return_0, field_140, 0x140);
struct Unk_24ba5a8_Data_0_88;
struct Unk_24ba5a8_Data_0 {
    u64 _0[0x11];
    Unk_24ba5a8_Data_0_88* field_88;
};
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0, field_88, 0x88);
struct Unk_24ba5a8_Data_0_88 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0_88, field_48, 0x48);
void* Unk_ee79c0_get(const Unk_ee79c0*);
Unk_ee5100_Return Unk_ee4cf0(void*, void*, void*);
void Unk_ed34f0_call(const Unk_ed34f0*, bool);
void Unk_ed32f0_call(const Unk_ed32f0*, bool);
void Unk_ed33b0(void*, u32);
void Unk_b58470(void*, void*);
extern Unk_24ba5a8_Data_0* Unk_24ba5a8;

inline Unk_ed9480 Unk_ee5100_Get() {
    Unk_239a418_Ref<Unk_24ba5a8_Data_0_88> p0(Unk_24ba5a8->field_88);
    return *static_cast<const Unk_ed9480*>(
        Unk_ee79c0_get(reinterpret_cast<const Unk_ee79c0*>(p0.m_ptr)));
}

// 0x7100ee5100
Unk_ee5100_Return Unk_ee5100(void* a0, void* a1) {
    Unk_ee5100_Return result;
    Unk_ed9480 l0 = Unk_ee5100_Get();
    l0.field_68 = 1;
    new (&result) Unk_ee5100_Return(Unk_ee4cf0(a0, a1, &l0));
    Unk_ee5100_Return_0* p1 = result.field_0;
    p1->field_140 = 0x51;
    Unk_ed34f0_call(reinterpret_cast<const Unk_ed34f0*>(p1), false);
    Unk_ed32f0_call(reinterpret_cast<const Unk_ed32f0*>(p1), false);
    Unk_ed33b0(p1, 2);
    {
        Unk_239a418_Ref<Unk_ee5100_Return_0> l1((p1));
        u64 l2;
        l2 = 0x949e9be8ae703f72;
        Unk_b58470(&l1, &l2);
    }
    return result;
}

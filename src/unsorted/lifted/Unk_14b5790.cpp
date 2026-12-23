// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_14a9580;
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
struct Unk_23f4660_Name {
    static void Release(void*& ref) {
        if (ref != nullptr) {
            Unk_CountOf(ref)->vf3();
            ref = nullptr;
        }
    }
    void Reset() {
        if (field_18 != 0)
            Release(field_0);
        field_0 = nullptr;
        field_8 = 0xcbf29ce484222645;
        field_10 = "";
        field_18 = 0;
        Release(field_20);
        field_20 = nullptr;
        field_28 = 0;
    }
    ~Unk_23f4660_Name() { Reset(); }
    void* field_0;
    u64 field_8;
    const char* field_10;
    u64 field_18;
    void* field_20;
    u32 field_28;
};
struct Unk_239a418 {
    Unk_239a418() {}
    Unk_239a418(const Unk_239a418&);
};
void Unk_14a82b0(void*,
                 u64,
                 Unk_239a418_Ref<Unk_239a418>,
                 const Unk_23f4660_Name&,
                 const char*,
                 bool);
Unk_23f4660_Name Unk_c46830(const char* const&);
extern u8 Unk_24425e8;
extern u8 Unk_24425f0;
void Unk_14a9580_set(Unk_14a9580*, bool);
extern u8 Unk_24425e0;
extern u8 Unk_24425d0;

// 0x71014b5790
void Unk_14b5790(void* a0, u32 a1, u64 a2, void* a3) {
    Unk_239a418** p3_ = static_cast<Unk_239a418**>(a3);
    Unk_14a82b0(a0, a2, Unk_239a418_Ref<Unk_239a418>(*p3_),
                Unk_c46830(*const_cast<const char**>(reinterpret_cast<char**>(&Unk_24425e8))),
                "msg_demo_00.bflyt", true);
}

// 0x71014b5d90
void Unk_14b5d90(void* a0, u64 a1, void* a2) {
    Unk_239a418** p2_ = static_cast<Unk_239a418**>(a2);
    Unk_23f4660_Name l0 =
        Unk_c46830(*const_cast<const char**>(reinterpret_cast<char**>(&Unk_24425f0)));
    Unk_14a82b0(a0, a1, Unk_239a418_Ref<Unk_239a418>(*p2_), l0, "battle_msg_00.bflyt", true);
}

// 0x71014b6220
void Unk_14b6220(void* a0, u32 a1, u64 a2, void* a3) {
    Unk_239a418** p3_ = static_cast<Unk_239a418**>(a3);
    Unk_14a82b0(a0, a2, Unk_239a418_Ref<Unk_239a418>(*p3_),
                Unk_c46830(*const_cast<const char**>(reinterpret_cast<char**>(&Unk_24425e0))),
                "msg_book_00.bflyt", true);
    Unk_14a9580_set(static_cast<Unk_14a9580*>(a0), true);
}

// 0x71014b73c0
void Unk_14b73c0(void* a0, u32 a1, u64 a2, void* a3) {
    Unk_239a418** p3_ = static_cast<Unk_239a418**>(a3);
    Unk_14a82b0(a0, a2, Unk_239a418_Ref<Unk_239a418>(*p3_),
                Unk_c46830(*const_cast<const char**>(reinterpret_cast<char**>(&Unk_24425d0))),
                "msg_sys_01.bflyt", true);
}

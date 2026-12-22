// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_90de80;
struct Unk_e9ddb0;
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
struct Unk_14dd2b0_Self {
    u64 _0[0x14];
    u8 field_a0[0x8];
};
PKMN_OFFSET_ASSERT(Unk_14dd2b0_Self, field_a0, 0xa0);
struct Unk_14df3f0_Local28_0 {
    u64 _0[0xe0];
    bool field_700;
};
PKMN_OFFSET_ASSERT(Unk_14df3f0_Local28_0, field_700, 0x700);
struct Unk_24ba5a8_Data_0_68_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_24ba5a8_Data_0_68;
struct Unk_24ba5a8_Data_0 {
    u64 _0[0xd];
    Unk_24ba5a8_Data_0_68* field_68;
};
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0, field_68, 0x68);
struct Unk_24ba5a8_Data_0_68 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0_68, field_48, 0x48);
struct Unk_14df3f0_Self {
    u64 _0[0x3];
    u8 field_18[0x8];
};
PKMN_OFFSET_ASSERT(Unk_14df3f0_Self, field_18, 0x18);
Unk_239a418_Ref<void> Unk_14dc330(void*);
bool Unk_90de80_call(const Unk_90de80*);
Unk_239a418_Ref<Unk_14df3f0_Local28_0> Unk_14df180(void*);
bool Unk_e9ddb0_check(const Unk_e9ddb0*);
extern Unk_24ba5a8_Data_0* Unk_24ba5a8;

// 0x71014dd2b0
bool Unk_14dd2b0(u64 a0) {
    bool r0;
    {
        Unk_239a418_Ref<void> l0 = Unk_14dc330(reinterpret_cast<Unk_14dd2b0_Self*>(a0)->field_a0);
        void* p0 = l0.m_ptr;
        if (p0 == nullptr) {
            return false;
        }
        r0 = Unk_90de80_call(static_cast<const Unk_90de80*>(p0));
    }
    return r0;
}

// 0x71014df3f0
void Unk_14df3f0(void* a0) {
    Unk_14df3f0_Self* self = static_cast<Unk_14df3f0_Self*>(a0);
    Unk_239a418_Ref<Unk_14df3f0_Local28_0> l0 = Unk_14df180(self->field_18);
    Unk_14df3f0_Local28_0* p0 = l0.m_ptr;
    if (p0 == nullptr) {
        return;
    }
    Unk_24ba5a8_Data_0* p1 = Unk_24ba5a8;
    Unk_24ba5a8_Data_0_68* p2 = p1->field_68;
    if (p2 != nullptr) {
        reinterpret_cast<Unk_24ba5a8_Data_0_68_48*>(&p2->field_48)->vf2();
        bool r0 = Unk_e9ddb0_check(reinterpret_cast<const Unk_e9ddb0*>(p2));
        Unk_14df3f0_Local28_0* p3 = l0.m_ptr;
        p3->field_700 = !r0;
        reinterpret_cast<Unk_24ba5a8_Data_0_68_48*>(&p2->field_48)->vf3();
    } else {
        bool r1 = Unk_e9ddb0_check(nullptr);
        Unk_14df3f0_Local28_0* p4 = l0.m_ptr;
        p4->field_700 = !r1;
    }
}

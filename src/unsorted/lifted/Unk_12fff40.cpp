// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_239a418;
struct Unk_762930;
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
struct Unk_24ba5a8_Data_0_90;
struct Unk_24ba5a8_Data_0 {
    u64 _0[0x12];
    Unk_24ba5a8_Data_0_90* field_90;
};
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0, field_90, 0x90);
struct Unk_24ba4e0_Data_0_1b8;
struct Unk_24ba4e0_Data_0_1f8;
struct Unk_24ba4e0_Data_0 {
    u64 _0[0x37];
    Unk_24ba4e0_Data_0_1b8* field_1b8;
    u8 _1c0[0x38];
    Unk_24ba4e0_Data_0_1f8* field_1f8;
};
PKMN_OFFSET_ASSERT(Unk_24ba4e0_Data_0, field_1b8, 0x1b8);
PKMN_OFFSET_ASSERT(Unk_24ba4e0_Data_0, field_1f8, 0x1f8);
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
struct Unk_24ba4e0_Data_0_1f8 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_24ba4e0_Data_0_1f8, field_48, 0x48);
bool Unk_135a1a0(Unk_239a418*, u64);
bool Unk_767950(void*, u32);
u32 Unk_762930_call(const Unk_762930*);
bool Unk_12fa500(u32);
bool Unk_1379a10(u64, u32);
extern Unk_24ba5a8_Data_0* Unk_24ba5a8;
extern Unk_24ba4e0_Data_0* Unk_24ba4e0;

// 0x71012fff40
bool Unk_12fff40(void* a0) {
    void** self = static_cast<void**>(a0);
    bool r0;
    {
        Unk_239a418_Ref<Unk_24ba5a8_Data_0_90> p0(Unk_24ba5a8->field_90);
        Unk_239a418_Ref<Unk_24ba4e0_Data_0_1b8> p1(Unk_24ba4e0->field_1b8);
        r0 = Unk_135a1a0(reinterpret_cast<Unk_239a418*>(p1.m_ptr), 0x711644f9ed6e814d);
    }
    bool v0;
    if (r0 && !Unk_767950(*self, 2)) {
        u32 r1 = Unk_762930_call(static_cast<const Unk_762930*>(*self));
        if (Unk_12fa500(r1)) {
            Unk_239a418_Ref<Unk_24ba4e0_Data_0_1f8> p2(Unk_24ba4e0->field_1f8);
            if (p2.m_ptr != nullptr) {
                bool r2 = Unk_1379a10(reinterpret_cast<u64>(p2.m_ptr), r1);
                v0 = !r2;
            } else {
                bool r3 = Unk_1379a10(reinterpret_cast<u64>(p2.m_ptr), r1);
                v0 = !r3;
            }
        } else {
            v0 = false;
        }
    } else {
        v0 = false;
    }
    return v0;
}

// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_239a418;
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
struct Unk_24ba4e0_Data_0 {
    u64 _0[0x37];
    Unk_24ba4e0_Data_0_1b8* field_1b8;
};
PKMN_OFFSET_ASSERT(Unk_24ba4e0_Data_0, field_1b8, 0x1b8);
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
bool Unk_135a1a0(Unk_239a418*, u64);
extern Unk_24ba5a8_Data_0* Unk_24ba5a8;
extern Unk_24ba4e0_Data_0* Unk_24ba4e0;

// 0x7100d62f20
u32 Unk_d62f20(u32 a0) {
    Unk_239a418_Ref<Unk_24ba5a8_Data_0_90> p0(
        reinterpret_cast<const Unk_239a418_Ref<Unk_24ba5a8_Data_0_90>&>(Unk_24ba5a8->field_90));
    Unk_239a418_Ref<Unk_24ba4e0_Data_0_1b8> p1(
        reinterpret_cast<const Unk_239a418_Ref<Unk_24ba4e0_Data_0_1b8>&>(Unk_24ba4e0->field_1b8));
    u32 v0;
    switch (a0) {
        case 7: {
            v0 = !Unk_135a1a0(reinterpret_cast<Unk_239a418*>(p1.m_ptr), 0xd59b9da4a17bc4da) ? 7 : 6;
            break;
        }
        case 8: {
            v0 = Unk_135a1a0(reinterpret_cast<Unk_239a418*>(p1.m_ptr), 0x5ef93375d158283e) ? 0 : 8;
            break;
        }
        case 0x14: {
            v0 = !Unk_135a1a0(reinterpret_cast<Unk_239a418*>(p1.m_ptr), 0x1f02f78d7b3217a1) ? 0x14
                                                                                            : 0x13;
            break;
        }
        case 0x16: {
            v0 = !Unk_135a1a0(reinterpret_cast<Unk_239a418*>(p1.m_ptr), 0xd59b9da4a17bc4da) ? 0x16
                                                                                            : 0x15;
            break;
        }
        default: {
            v0 = a0;
            break;
        }
        case 0x17: {
            v0 = Unk_135a1a0(reinterpret_cast<Unk_239a418*>(p1.m_ptr), 0x5ef93375d158283e) ? 0xf
                                                                                           : 0x17;
            break;
        }
        case 5: {
            v0 = !Unk_135a1a0(reinterpret_cast<Unk_239a418*>(p1.m_ptr), 0x1f02f78d7b3217a1) ? 5 : 4;
            break;
        }
    }
    return v0;
}

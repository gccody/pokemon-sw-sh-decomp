// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_7847d0;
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
        if (m_ptr != nullptr)
            Unk_CountOf(m_ptr)->vf2();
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
struct Unk_24ba5a8_Data_0_90_58 {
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
    virtual void* vf10(u32);
    u8 _8[0x40];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0_90_58, field_48, 0x48);
struct Unk_24ba5a8_Data_0_90;
struct Unk_24ba5a8_Data_0 {
    u64 _0[0x12];
    Unk_24ba5a8_Data_0_90* field_90;
};
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0, field_90, 0x90);
struct Unk_24ba5a8_Data_0_90 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x8];
    Unk_24ba5a8_Data_0_90_58* field_58;
};
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0_90, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0_90, field_58, 0x58);
struct Unk_13e8c40_Arg1 {
    u64 _0[0x1];
    u32 field_8;
    u8 _c[0x4];
    u32 field_10;
};
PKMN_OFFSET_ASSERT(Unk_13e8c40_Arg1, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_13e8c40_Arg1, field_10, 0x10);
u32 Unk_7847d0_getField88(const Unk_7847d0*);
bool Unk_767950(void*, u32);
bool Unk_7669e0(void*, u32);
extern Unk_24ba5a8_Data_0* Unk_24ba5a8;
void Unk_767770(void*, u32);
void Unk_765070(void*, u32, u32);
void Unk_7677c0(void*, u32);
void Unk_763050(void*, u8);
void Unk_764da0(void*, u32, u32);

// 0x71013e8c40
u64 Unk_13e8c40(void*, void* a1) {
    Unk_13e8c40_Arg1* p1_ = static_cast<Unk_13e8c40_Arg1*>(a1);
    u32 v0 = p1_->field_8;
    Unk_24ba5a8_Data_0* p0 = Unk_24ba5a8;
    u32 v1 = p1_->field_10;
    Unk_239a418_Ref<Unk_24ba5a8_Data_0_90_58> p2(
        reinterpret_cast<const Unk_239a418_Ref<Unk_24ba5a8_Data_0_90_58>&>(
            Unk_239a418_Ref<Unk_24ba5a8_Data_0_90>(
                reinterpret_cast<const Unk_239a418_Ref<Unk_24ba5a8_Data_0_90>&>(p0->field_90))
                .m_ptr->field_58));
    void* r0 = p2.m_ptr->vf10(v0);
    u32 r1 = Unk_7847d0_getField88(reinterpret_cast<const Unk_7847d0*>(p2.m_ptr));
    u64 v2;
    if (r1 <= v0 || Unk_767950(r0, 2)) {
        v2 = 0;
    } else {
        v2 = Unk_7669e0(r0, v1);
    }
    return v2;
}

// 0x71013ead90
void Unk_13ead90(u64 a0, u16 a1, u32 a2) {
    u32 v0 = a1;
    switch (v0) {
        case 0x7d0:
            Unk_767770(reinterpret_cast<void*>(a0), static_cast<u16>(a2));
            return;
        default:
            switch (v0) {
                case 0xbb8:
                    Unk_765070(reinterpret_cast<void*>(a0), 0, static_cast<u16>(a2));
                    return;
                default:
                    return;
                case 0xbb9:
                    Unk_765070(reinterpret_cast<void*>(a0), 1, static_cast<u16>(a2));
                    return;
                case 0xbba:
                    Unk_765070(reinterpret_cast<void*>(a0), 2, static_cast<u16>(a2));
                    return;
                case 0xbbb:
                    Unk_765070(reinterpret_cast<void*>(a0), 3, static_cast<u16>(a2));
                    return;
                case 0xbbc:
                    Unk_765070(reinterpret_cast<void*>(a0), 4, static_cast<u16>(a2));
                    return;
                case 0xbbd:
                    Unk_765070(reinterpret_cast<void*>(a0), 5, static_cast<u16>(a2));
                    return;
                case 0xbbe:
                    Unk_7677c0(reinterpret_cast<void*>(a0), static_cast<u16>(a2));
                    return;
            }
        case 0x7d1:
            Unk_763050(reinterpret_cast<void*>(a0), static_cast<u8>(a2));
            return;
        case 0x7d2:
            Unk_764da0(reinterpret_cast<void*>(a0), 0, static_cast<u16>(a2));
            return;
        case 0x7d3:
            Unk_764da0(reinterpret_cast<void*>(a0), 1, static_cast<u16>(a2));
            return;
        case 0x7d4:
            Unk_764da0(reinterpret_cast<void*>(a0), 2, static_cast<u16>(a2));
            return;
        case 0x7d5:
            Unk_764da0(reinterpret_cast<void*>(a0), 3, static_cast<u16>(a2));
            return;
        case 0x7d6:
            Unk_764da0(reinterpret_cast<void*>(a0), 4, static_cast<u16>(a2));
            return;
        case 0x7d7:
            Unk_764da0(reinterpret_cast<void*>(a0), 5, static_cast<u16>(a2));
            return;
        case 0x7d8:
            Unk_767770(reinterpret_cast<void*>(a0), static_cast<u16>(a2));
            return;
    }
}

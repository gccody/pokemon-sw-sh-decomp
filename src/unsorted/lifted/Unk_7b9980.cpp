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
struct Unk_7b9980_Self_88;
struct Unk_7b9980_Self {
    u32 _0[0x1f];
    u32 field_7c;
    u8 _80[0x8];
    Unk_7b9980_Self_88* field_88;
    void* field_90;
    u32 field_98;
    u8 field_9c;
};
PKMN_OFFSET_ASSERT(Unk_7b9980_Self, field_7c, 0x7c);
PKMN_OFFSET_ASSERT(Unk_7b9980_Self, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_7b9980_Self, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_7b9980_Self, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_7b9980_Self, field_9c, 0x9c);
struct Unk_7b9980_Self_88 {
    u64 _0[0x102];
    u32 field_810;
};
PKMN_OFFSET_ASSERT(Unk_7b9980_Self_88, field_810, 0x810);
struct Unk_24ba4e0_Data_0_1d8;
struct Unk_24ba4e0_Data_0 {
    u64 _0[0x3b];
    Unk_24ba4e0_Data_0_1d8* field_1d8;
};
PKMN_OFFSET_ASSERT(Unk_24ba4e0_Data_0, field_1d8, 0x1d8);
struct Unk_24ba4e0_Data_0_1d8 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_24ba4e0_Data_0_1d8, field_48, 0x48);
bool Unk_eb8c60(u64);
class Unk_2432458;
u32 Unk_1367a30(Unk_2432458*, u16);
void Unk_7a3180(void*, u32);
void Unk_7a0060(void*, bool);
void Unk_eb8a30(void*, u32);
extern Unk_24ba4e0_Data_0* Unk_24ba4e0;

// 0x71007b9980
void Unk_7b9980(Unk_7b9980_Self* a0) {
    if (!Unk_eb8c60(reinterpret_cast<u64>(a0->field_90))) {
        return;
    }
    if (a0->field_9c != 0) {
        u32 r0 =
            Unk_1367a30(reinterpret_cast<Unk_2432458*>(
                            Unk_239a418_Ref<Unk_24ba4e0_Data_0_1d8>(
                                reinterpret_cast<const Unk_239a418_Ref<Unk_24ba4e0_Data_0_1d8>&>(
                                    Unk_24ba4e0->field_1d8))
                                .m_ptr),
                        static_cast<u16>(a0->field_98));
        Unk_7b9980_Self_88* p1 = a0->field_88;
        if (r0 != 0) {
            Unk_7a3180(p1, r0);
        } else {
            Unk_7a0060(p1, false);
        }
    }
    a0->field_7c = 3;
    a0->field_88->field_810 = static_cast<u32>(-1);
    Unk_eb8a30(a0->field_90, 1);
}

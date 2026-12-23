// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_136b840;
struct Unk_13f1360_Find;
struct Unk_13f1360_Manager;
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
struct Unk_13f0b00_Local28 {
    s32 field_0;
    u8 _4[0x4];
};
PKMN_OFFSET_ASSERT(Unk_13f0b00_Local28, field_0, 0x0);
struct Unk_2432608 {
    s32 Unk_136c810(const s32&);
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_2432608, field_48, 0x48);
struct Unk_13f0b00_Arg1 {
    u64 _0[0x1];
    u64 field_8;
};
PKMN_OFFSET_ASSERT(Unk_13f0b00_Arg1, field_8, 0x8);
struct Unk_13a67a0_Result {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x51c];
    s32 field_56c;
};
PKMN_OFFSET_ASSERT(Unk_13a67a0_Result, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_13a67a0_Result, field_56c, 0x56c);
struct Unk_24ba4e0_Data_0_1e8;
struct Unk_24ba4e0_Data_0 {
    u64 _0[0x3d];
    Unk_24ba4e0_Data_0_1e8* field_1e8;
    u8 _1f0[0x58];
    Unk_2432608* field_248;
};
PKMN_OFFSET_ASSERT(Unk_24ba4e0_Data_0, field_1e8, 0x1e8);
PKMN_OFFSET_ASSERT(Unk_24ba4e0_Data_0, field_248, 0x248);
struct Unk_24ba4e0_Data_0_1e8 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_24ba4e0_Data_0_1e8, field_48, 0x48);
Unk_13a67a0_Result* Unk_13a67a0(Unk_13f1360_Manager*, const Unk_13f1360_Find&);
extern void* Unk_27d6158;
extern Unk_24ba4e0_Data_0* Unk_24ba4e0;
u8 Unk_136b840_getField136(const Unk_136b840*);

// 0x71013f0b00
u64 Unk_13f0b00(void*, void* a1) {
    Unk_13f0b00_Arg1* p1_ = static_cast<Unk_13f0b00_Arg1*>(a1);
    Unk_13f0b00_Local28 l1;
    u64 l0;
    l0 = p1_->field_8;
    void* p0 = Unk_27d6158;
    *reinterpret_cast<u64**>(&l1) = &l0;
    Unk_239a418_Ref<Unk_13a67a0_Result> r0(Unk_13a67a0(static_cast<Unk_13f1360_Manager*>(p0),
                                                       *reinterpret_cast<Unk_13f1360_Find*>(&l1)));
    if (r0.m_ptr == nullptr) {
        return static_cast<u64>(-1);
    }
    s32 v0 = r0.m_ptr->field_56c;
    l1.field_0 = v0;
    u64 v1;
    if (v0 != -1) {
        Unk_239a418_Ref<Unk_2432608> p1(
            reinterpret_cast<const Unk_239a418_Ref<Unk_2432608>&>(Unk_24ba4e0->field_248));
        if (p1.m_ptr != nullptr) {
            s32 r1 = p1.m_ptr->Unk_136c810(*reinterpret_cast<s32*>(&l1));
            v1 = static_cast<s64>(r1);
        } else {
            s32 r2 = p1.m_ptr->Unk_136c810(*reinterpret_cast<s32*>(&l1));
            v1 = static_cast<s64>(r2);
        }
    } else {
        v1 = static_cast<u64>(-1);
    }
    return v1;
}

// 0x71013f5610
u64 Unk_13f5610() {
    Unk_239a418_Ref<Unk_24ba4e0_Data_0_1e8> p0(Unk_24ba4e0->field_1e8);
    u32 r0 = Unk_136b840_getField136(reinterpret_cast<const Unk_136b840*>(p0.m_ptr));
    if (p0.m_ptr != nullptr) {
        return static_cast<u8>(static_cast<u64>(r0));
    }
    return static_cast<u8>(static_cast<u64>(r0));
}

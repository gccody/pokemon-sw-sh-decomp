// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_13736e0_Owner;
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
struct Unk_1298270_Jobs {
    void Unk_1298270(bool);
    u32 Unk_129e870(s32);
    u64 _0[0x7c];
    u8 field_3e0;
    u8 field_3e1;
};
PKMN_OFFSET_ASSERT(Unk_1298270_Jobs, field_3e0, 0x3e0);
PKMN_OFFSET_ASSERT(Unk_1298270_Jobs, field_3e1, 0x3e1);
struct Unk_2432938 {
    void* Unk_1373730(s32, u64);
    void Unk_1373f70(s32);
    void Unk_1373f90(s32);
    void Unk_1373710(s32, u8);
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_2432938, field_48, 0x48);
struct Unk_24ba4e0_Data_0 {
    u64 _0[0x4d];
    Unk_2432938* field_268;
};
PKMN_OFFSET_ASSERT(Unk_24ba4e0_Data_0, field_268, 0x268);
struct Unk_13736e0_Result {
    u8 _0[0x1];
    u8 field_1;
    u8 _2[0x16];
    u8 field_18;
};
PKMN_OFFSET_ASSERT(Unk_13736e0_Result, field_1, 0x1);
PKMN_OFFSET_ASSERT(Unk_13736e0_Result, field_18, 0x18);
bool Unk_129e170(void*);
void Unk_12990b0(void*, u32, void*);
u64 Unk_12a3c50();
Unk_13736e0_Result* Unk_13736e0(Unk_13736e0_Owner*, s32);
extern Unk_24ba4e0_Data_0* Unk_24ba4e0;
void Unk_12986e0(void*, u32);

// 0x71012983a0
bool Unk_12983a0(void* a0) {
    if (static_cast<Unk_1298270_Jobs*>(a0)->field_3e0 == 0) {
        return true;
    }
    if (!Unk_129e170(a0)) {
        return false;
    }
    if (static_cast<Unk_1298270_Jobs*>(a0)->field_3e1 != 0) {
        return true;
    }
    static_cast<Unk_1298270_Jobs*>(a0)->field_3e1 = 1;
    static_cast<Unk_1298270_Jobs*>(a0)->Unk_1298270(true);
    return true;
}

// 0x7101298f90
void Unk_1298f90(void* a0, u32 a1, void* a2) {
    Unk_239a418_Ref<Unk_2432938> p0(
        reinterpret_cast<const Unk_239a418_Ref<Unk_2432938>&>(Unk_24ba4e0->field_268));
    Unk_12990b0(p0.m_ptr->Unk_1373730(a1, Unk_12a3c50()), a1, a2);
    p0.m_ptr->Unk_1373f70(
        Unk_13736e0(reinterpret_cast<Unk_13736e0_Owner*>(p0.m_ptr), a1)->field_18);
    Unk_13736e0_Result* r0 = Unk_13736e0(reinterpret_cast<Unk_13736e0_Owner*>(p0.m_ptr), a1);
    if (r0->field_1 == 2 && static_cast<Unk_1298270_Jobs*>(a0)->Unk_129e870(a1) == 0) {
        p0.m_ptr->Unk_1373f90(1);
    }
    if (static_cast<Unk_1298270_Jobs*>(a0)->Unk_129e870(a1) == 1) {
        p0.m_ptr->Unk_1373710(a1, 1);
    } else {
        p0.m_ptr->Unk_1373710(a1, 4);
    }
    static_cast<Unk_1298270_Jobs*>(a0)->Unk_1298270(true);
}

// 0x71012994f0
void Unk_12994f0(void* a0, u32 a1) {
    Unk_12986e0(a0, a1);
    static_cast<Unk_1298270_Jobs*>(a0)->Unk_1298270(true);
}

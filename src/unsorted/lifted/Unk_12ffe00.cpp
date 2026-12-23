// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_136b5b0_Out;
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
struct Unk_12ffe00_Self {
    u32 field_0;
    u8 _4[0x1];
    u8 field_5;
    u8 field_6;
    u8 field_7;
    bool field_8;
    bool field_9;
    u8 _a[0x2];
    u8 field_c[0x8];
};
PKMN_OFFSET_ASSERT(Unk_12ffe00_Self, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_12ffe00_Self, field_5, 0x5);
PKMN_OFFSET_ASSERT(Unk_12ffe00_Self, field_6, 0x6);
PKMN_OFFSET_ASSERT(Unk_12ffe00_Self, field_7, 0x7);
PKMN_OFFSET_ASSERT(Unk_12ffe00_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_12ffe00_Self, field_9, 0x9);
PKMN_OFFSET_ASSERT(Unk_12ffe00_Self, field_c, 0xc);
struct Unk_2432540 {
    void Unk_136b5b0(Unk_136b5b0_Out*);
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_2432540, field_48, 0x48);
struct Unk_12ffe00_Arg1_90;
struct Unk_12ffe00_Arg1 {
    u64 _0[0x12];
    Unk_12ffe00_Arg1_90* field_90;
};
PKMN_OFFSET_ASSERT(Unk_12ffe00_Arg1, field_90, 0x90);
struct Unk_24ba4e0_Data_0 {
    u64 _0[0x3d];
    Unk_2432540* field_1e8;
};
PKMN_OFFSET_ASSERT(Unk_24ba4e0_Data_0, field_1e8, 0x1e8);
struct Unk_12ffe00_Arg1_90 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_12ffe00_Arg1_90, field_48, 0x48);
u32 Unk_eaf660();
extern Unk_24ba4e0_Data_0* Unk_24ba4e0;

// 0x71012ffe00
void Unk_12ffe00(void* a0, void* a1, bool a2, u32 a3) {
    Unk_12ffe00_Self* self = static_cast<Unk_12ffe00_Self*>(a0);
    Unk_12ffe00_Arg1* p1_ = static_cast<Unk_12ffe00_Arg1*>(a1);
    Unk_239a418_Ref<Unk_12ffe00_Arg1_90> p0(
        reinterpret_cast<const Unk_239a418_Ref<Unk_12ffe00_Arg1_90>&>(p1_->field_90));
    bool v0 = a2;
    *reinterpret_cast<u16*>(reinterpret_cast<u8*>(self) + 0x5) = 0;
    self->field_0 = 0;
    self->field_9 = v0;
    self->field_8 = false;
    Unk_239a418_Ref<Unk_2432540> p1(
        reinterpret_cast<const Unk_239a418_Ref<Unk_2432540>&>(Unk_24ba4e0->field_1e8));
    p1.m_ptr->Unk_136b5b0(reinterpret_cast<Unk_136b5b0_Out*>(self->field_c));
    u32 r0 = Unk_eaf660();
    if (r0 >= 2) {
        if (!(r0 - 3 < 2)) {
            if (r0 == 2) {
                self->field_5 = 1;
                self->field_7 = 1;
            }
        } else {
            self->field_6 = 1;
        }
    } else {
        self->field_5 = 1;
    }
    if ((a3 & -2) == 2) {
        self->field_8 = true;
    }
}

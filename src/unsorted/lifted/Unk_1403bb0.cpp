// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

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
template <typename T>
inline void* Unk_ByValue(T value) {
    return &value;
}
struct Unk_1403bb0_Self_90 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x4];
    u32 field_54;
};
PKMN_OFFSET_ASSERT(Unk_1403bb0_Self_90, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_1403bb0_Self_90, field_54, 0x54);
struct Unk_1403bb0_Self_a0 {
    u64 _0[0x5b];
    u64 field_2d8;
};
PKMN_OFFSET_ASSERT(Unk_1403bb0_Self_a0, field_2d8, 0x2d8);
struct Unk_24ba4e0_Data_0_220_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_24ba5a8_Data_0_68_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_1403bb0_Local28;
struct Unk_24ba5a8_Data_0_68_78 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_1403bb0_Local28 vf2();
};
struct Unk_1403bb0_Self_90_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_1403bb0_Self {
    u64 _0[0xd];
    u8 field_68[0x8];
    void* field_70;
    u32 field_78;
    u8 _7c[0x14];
    Unk_1403bb0_Self_90* field_90;
    u32 field_98;
    u8 _9c[0x4];
    Unk_1403bb0_Self_a0* field_a0;
    u32 field_a8;
    u32 field_ac;
    u32 field_b0;
    u8 _b4[0x4];
    void* field_b8;
};
PKMN_OFFSET_ASSERT(Unk_1403bb0_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_1403bb0_Self, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_1403bb0_Self, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_1403bb0_Self, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_1403bb0_Self, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_1403bb0_Self, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_1403bb0_Self, field_a8, 0xa8);
PKMN_OFFSET_ASSERT(Unk_1403bb0_Self, field_ac, 0xac);
PKMN_OFFSET_ASSERT(Unk_1403bb0_Self, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_1403bb0_Self, field_b8, 0xb8);
struct Unk_24ba4e0_Data_0_220;
struct Unk_24ba4e0_Data_0 {
    u64 _0[0x44];
    Unk_24ba4e0_Data_0_220* field_220;
};
PKMN_OFFSET_ASSERT(Unk_24ba4e0_Data_0, field_220, 0x220);
struct Unk_24ba5a8_Data_0_68;
struct Unk_24ba5a8_Data_0 {
    u64 _0[0xd];
    Unk_24ba5a8_Data_0_68* field_68;
};
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0, field_68, 0x68);
struct Unk_24ba5a8_Data_0_68 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x28];
    Unk_24ba5a8_Data_0_68_78* field_78;
};
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0_68, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0_68, field_78, 0x78);
struct Unk_1403bb0_Local28 {
    Unk_1403bb0_Local28() {}
    Unk_1403bb0_Local28(const Unk_1403bb0_Local28&);
    Unk_1403bb0_Self_90* field_0;
};
PKMN_OFFSET_ASSERT(Unk_1403bb0_Local28, field_0, 0x0);
struct Unk_24ba4e0_Data_0_220 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_24ba4e0_Data_0_220, field_48, 0x48);
void Unk_d7e1e0(void*, u64);
bool Unk_1403d50(void*);
void Unk_767570(void*, void*);
void Unk_134f3e0(u64, void*, u32, u32);
extern Unk_24ba5a8_Data_0* Unk_24ba5a8;
extern Unk_24ba4e0_Data_0* Unk_24ba4e0;

// 0x7101403bb0
bool Unk_1403bb0(void* a0) {
    Unk_1403bb0_Self* self = static_cast<Unk_1403bb0_Self*>(a0);
    u32 v0 = self->field_98;
    if (v0 == 0) {
        Unk_24ba5a8_Data_0* p0 = Unk_24ba5a8;
        Unk_d7e1e0(p0, reinterpret_cast<u64>(self->field_68));
        Unk_24ba5a8_Data_0_68* p1 = p0->field_68;
        if (p1 != nullptr) {
            reinterpret_cast<Unk_24ba5a8_Data_0_68_48*>(&p1->field_48)->vf2();
        }
        Unk_1403bb0_Local28 l0 = p1->field_78->vf2();
        Unk_1403bb0_Self_90* p2 = l0.field_0;
        Unk_1403bb0_Self_90* p3 = self->field_90;
        if (p3 != nullptr) {
            reinterpret_cast<Unk_1403bb0_Self_90_48*>(&p3->field_48)->vf3();
            self->field_90 = nullptr;
        }
        self->field_90 = p2;
        self->field_98 = 1;
        reinterpret_cast<Unk_24ba5a8_Data_0_68_48*>(&p1->field_48)->vf3();
        return false;
    }
    if (v0 != 1) {
        return false;
    }
    Unk_1403bb0_Self_90* p4 = self->field_90;
    if (p4 != nullptr) {
        if (__atomic_load_n(&p4->field_54, __ATOMIC_ACQUIRE) != 0) {
            return false;
        }
    }
    if (self->field_78 == 1 && Unk_1403d50(self)) {
        Unk_767570(self->field_b8, self->field_70);
        if (self->field_a8 == 0) {
            Unk_24ba4e0_Data_0_220* p5 = Unk_24ba4e0->field_220;
            if (p5 != nullptr) {
                reinterpret_cast<Unk_24ba4e0_Data_0_220_48*>(&p5->field_48)->vf2();
            }
            Unk_134f3e0(reinterpret_cast<u64>(p5),
                        Unk_ByValue(Unk_239a418_Ref<void>(self->field_b8)), self->field_ac,
                        self->field_b0);
            if (p5 != nullptr) {
                reinterpret_cast<Unk_24ba4e0_Data_0_220_48*>(&p5->field_48)->vf3();
            }
        }
        self->field_a0->field_2d8 = 1;
        return true;
    }
    self->field_a0->field_2d8 = 0;
    return true;
}

// Scope: common
#include <arm_neon.h>
#include <types.h>
struct Unk_239a498;
struct Unk_23ea168;
template <u32 N>
struct Unk_Block {
    u32 words[N / 4];
};
struct Unk_27d6158_Data_0_b0_0 {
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
    virtual void vf10();
    virtual void vf11();
    virtual void vf12();
    virtual void vf13();
    virtual void vf14();
    virtual void vf15();
    virtual void vf16();
    virtual bool vf17();
    u8 _8[0x48];
    u64 field_50;
};
PKMN_OFFSET_ASSERT(Unk_27d6158_Data_0_b0_0, field_50, 0x50);
struct Unk_d53c90_Self_6f8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_d53c90_Self_6f8;
struct Unk_d53c90_Self_6f8_Count {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_d53c90_Handle {
    u8 _0[0x48];
    u64 field_48;
    u32 _50;
    u32 field_54;
    u8 _58[0x8];
    Unk_239a498* field_60;
};
struct Unk_d53c90_Weak {
    Unk_d53c90_Weak() : m_ptr(nullptr) {}
    Unk_d53c90_Weak(Unk_d53c90_Weak&& other) : m_ptr(other.m_ptr) { other.m_ptr = nullptr; }
    ~Unk_d53c90_Weak() { Reset(); }
    Unk_d53c90_Weak& operator=(Unk_d53c90_Weak&& other) {
        Reset();
        m_ptr = other.m_ptr;
        other.m_ptr = nullptr;
        return *this;
    }
    void Reset() {
        if (m_ptr != nullptr) {
            reinterpret_cast<Unk_d53c90_Self_6f8_Count*>(&m_ptr->field_48)->vf3();
            m_ptr = nullptr;
        }
    }
    bool IsAlive() const {
        return m_ptr != nullptr && __atomic_load_n(&m_ptr->field_54, __ATOMIC_ACQUIRE) != 0;
    }
    Unk_d53c90_Handle* m_ptr;
};
struct Unk_d53c90_Vector {
    float32x4_t value;
};
struct Unk_d53c90_Shape {
    u64 field_0[20];
};
struct Unk_23e0278 {
    void vf18();
    u64 _0[0x72];
    Unk_d53c90_Shape field_390;
    u8 _430[0xc];
    bool field_43c;
    u8 _43d[0x2bb];
    Unk_d53c90_Weak field_6f8;
    bool field_700;
};
PKMN_OFFSET_ASSERT(Unk_23e0278, field_390, 0x390);
PKMN_OFFSET_ASSERT(Unk_23e0278, field_43c, 0x43c);
PKMN_OFFSET_ASSERT(Unk_23e0278, field_6f8, 0x6f8);
PKMN_OFFSET_ASSERT(Unk_23e0278, field_700, 0x700);
struct Unk_d53c90_Self_6f8 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x4];
    u32 field_54;
    u8 _58[0x8];
    void* field_60;
};
PKMN_OFFSET_ASSERT(Unk_d53c90_Self_6f8, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_d53c90_Self_6f8, field_54, 0x54);
PKMN_OFFSET_ASSERT(Unk_d53c90_Self_6f8, field_60, 0x60);
struct Unk_d53c90_Local40 {
    s64 field_0;
    u64 field_8;
};
PKMN_OFFSET_ASSERT(Unk_d53c90_Local40, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_d53c90_Local40, field_8, 0x8);
struct Unk_27d6158_Data_0 {
    u64 _0[0x16];
    Unk_27d6158_Data_0_b0_0** field_b0;
    Unk_27d6158_Data_0_b0_0** field_b8;
};
PKMN_OFFSET_ASSERT(Unk_27d6158_Data_0, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_27d6158_Data_0, field_b8, 0xb8);
struct Unk_d53c90_S0 {
    u64 _0[0x2];
    u64 field_10;
};
PKMN_OFFSET_ASSERT(Unk_d53c90_S0, field_10, 0x10);
struct Unk_d53c90_Locale0 {
    Unk_d53c90_Self_6f8* field_0;
    u8 _8[0x98];
};
PKMN_OFFSET_ASSERT(Unk_d53c90_Locale0, field_0, 0x0);
struct Unk_d53c90_S1 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_d53c90_Weak vf2();
    u8 _8[0xa8];
    Unk_d53c90_Vector field_b0;
};
PKMN_OFFSET_ASSERT(Unk_d53c90_S1, field_b0, 0xb0);
struct Unk_d53c90_S2 {
    u64 _0[0x14];
};
template <class T0>
bool Unk_61a530(Unk_239a498*);
extern "C" void* memcpy(void*, const void*, unsigned long);
bool Unk_c8e490(void*, void*, u32);
bool Unk_e38ce0();
extern Unk_27d6158_Data_0* Unk_27d6158;

inline void Unk_d53c90_Find(Unk_d53c90_Weak& handle) {
    Unk_27d6158_Data_0* manager = Unk_27d6158;
    Unk_27d6158_Data_0_b0_0** end = manager->field_b8;
    for (Unk_27d6158_Data_0_b0_0** it = manager->field_b0; it != end; ++it) {
        void* part = &(*it)->field_50;
        if (Unk_61a530<Unk_23ea168>(static_cast<Unk_239a498*>(part)) && !(*it)->vf17()) {
            handle = reinterpret_cast<Unk_d53c90_S1*>(reinterpret_cast<u64>(part) - 0x50)->vf2();
            return;
        }
    }
}
inline Unk_d53c90_S1* Unk_d53c90_Target(const Unk_d53c90_Weak& handle) {
    if (handle.m_ptr == nullptr || handle.m_ptr->field_60 == nullptr)
        return nullptr;
    Unk_239a498* part = handle.m_ptr->field_60;
    return Unk_61a530<Unk_23ea168>(part)
               ? reinterpret_cast<Unk_d53c90_S1*>(reinterpret_cast<u64>(part) - 0x50)
               : nullptr;
}

// 0x7100d53c90
void Unk_d53c90(Unk_23e0278* self) {
    if (!self->field_6f8.IsAlive()) {
        Unk_d53c90_Find(self->field_6f8);
    }
    if (self->field_6f8.IsAlive()) {
        Unk_d53c90_Vector position = Unk_d53c90_Target(self->field_6f8)->field_b0;
        Unk_d53c90_Shape shape = self->field_390;
        self->field_700 = !Unk_c8e490(&shape, &position, 0);
    } else {
        self->field_700 = false;
    }
    if (!self->field_700) {
        self->Unk_23e0278::vf18();
        if (!self->field_43c)
            self->field_43c = Unk_e38ce0();
    }
}

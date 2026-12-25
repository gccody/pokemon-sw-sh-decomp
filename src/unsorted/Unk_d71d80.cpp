// Scope: common
#include <types.h>
#include <new>
struct Unk_23a8100_Self;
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
struct Unk_d71d80_Local130_18;
struct Unk_d71d80_Local130_e8;
struct Unk_d71d80_Local130 {
    u32 field_0;
    u8 _4[0x4];
    const char* field_8;
    u64 field_10;
    Unk_d71d80_Local130_18* field_18;
    u8 _20[0x80];
    u32 field_a0;
    u16 field_a4;
    u8 _a6[0x2];
    u32 field_a8;
    u8 _ac[0x4];
    u64 field_b0;
    u8 _b8[0x8];
    u64 field_c0;
    u64 field_c8;
    u64 field_d0;
    const char* field_d8;
    u64 field_e0;
    Unk_d71d80_Local130_e8* field_e8;
    bool field_f0;
    u8 _f1[0xf];
};
PKMN_OFFSET_ASSERT(Unk_d71d80_Local130, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_d71d80_Local130, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_d71d80_Local130, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_d71d80_Local130, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_d71d80_Local130, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_d71d80_Local130, field_a4, 0xa4);
PKMN_OFFSET_ASSERT(Unk_d71d80_Local130, field_a8, 0xa8);
PKMN_OFFSET_ASSERT(Unk_d71d80_Local130, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_d71d80_Local130, field_c0, 0xc0);
PKMN_OFFSET_ASSERT(Unk_d71d80_Local130, field_c8, 0xc8);
PKMN_OFFSET_ASSERT(Unk_d71d80_Local130, field_d0, 0xd0);
PKMN_OFFSET_ASSERT(Unk_d71d80_Local130, field_d8, 0xd8);
PKMN_OFFSET_ASSERT(Unk_d71d80_Local130, field_e0, 0xe0);
PKMN_OFFSET_ASSERT(Unk_d71d80_Local130, field_e8, 0xe8);
PKMN_OFFSET_ASSERT(Unk_d71d80_Local130, field_f0, 0xf0);
struct Unk_d71d80_Local130_18_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_c60e50 {
    Unk_c60e50();
    u64 field_0[0x12];
};
struct Unk_d71d80_Name {
    u64 field_0;
    const char* field_8;
    u64 field_10;
    Unk_239a418_Ref<void> field_18;
};
struct Unk_d71d80_Event {
    u32 field_0 = 0;
    u32 field_4 = 0;
    u64 field_8;
    Unk_c60e50 field_10;
    u32 field_a0 = 0x10100;
    u16 field_a4 = 0;
    u32 field_a8 = static_cast<u32>(-1);
    u64 field_b0 = 0xcbf29ce484222645;
    u64 field_b8;
    u64 field_c0 = 0;
    u64 field_c8 = 0;
    u64 field_d0 = 0xcbf29ce484222645;
    const char* field_d8 = "";
    u64 field_e0 = 0;
    Unk_239a418_Ref<void> field_e8;
    bool field_f0 = false;
};
struct Unk_d71d80_Self {
    u64 _0[0xd];
    u32 field_68;
    u8 _6c[0x24];
    u8 field_90[0x90];
    u32 field_120;
};
PKMN_OFFSET_ASSERT(Unk_d71d80_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_d71d80_Self, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_d71d80_Self, field_120, 0x120);
struct Unk_d71d80_Local130_e8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_d71d80_Local130_ {
    u32 field_0;
    u8 _4[0xfc];
};
PKMN_OFFSET_ASSERT(Unk_d71d80_Local130_, field_0, 0x0);
struct Unk_d71d80_Local130_18 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_d71d80_Local130_18, field_48, 0x48);
struct Unk_d71d80_Local130_e8 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_d71d80_Local130_e8, field_48, 0x48);
struct Unk_24ba4f0_Data_0 {
    u64 _0[0x21];
    u8 field_108[0x8];
};
PKMN_OFFSET_ASSERT(Unk_24ba4f0_Data_0, field_108, 0x108);
void Unk_e73880(void*, void*);
void Unk_794330(Unk_23a8100_Self*, const void*);
extern "C" void* memcpy(void*, const void*, unsigned long);
Unk_239a418_Ref<void> Unk_d7eea0(void*);
extern Unk_24ba4f0_Data_0* Unk_24ba4f0;

// 0x7100d71d80
bool Unk_d71d80(void* a0, void* a1) {
    Unk_d71d80_Self* self = static_cast<Unk_d71d80_Self*>(a0);
    u32 v0 = self->field_68;
    if (v0 == 2) {
        return true;
    }
    if (v0 == 0) {
        u32 v1 = self->field_120;
        u32 v2;
        if (v1 == 2) {
            v2 = 1;
        } else {
            Unk_d71d80_Local130_ l0;
            {
                l0.field_0 = v1 == 1;
                Unk_e73880(a1, &l0);
            }
            v2 = self->field_68 + 1;
        }
        self->field_68 = v2;
    } else if (v0 == 1) {
        {
            Unk_24ba4f0_Data_0* p0 = Unk_24ba4f0;
            Unk_d71d80_Name name;
            void* p1 = p0->field_108;
            name.field_0 = 0xdb6125833cab03b0;
            name.field_8 = "Defeat_Off";
            name.field_10 = 0xa;
            Unk_794330(static_cast<Unk_23a8100_Self*>(p1), &name);
        }
        Unk_d71d80_Event event;
        event.field_0 = 2;
        memcpy(&event.field_10, self->field_90, 0x90);
        Unk_d7eea0(&event);
        ++self->field_68;
    }
    return false;
}

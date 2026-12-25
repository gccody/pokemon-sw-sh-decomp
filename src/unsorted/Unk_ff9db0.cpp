// Scope: common
#include <types.h>
struct Unk_239a418_Handle;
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
struct Unk_24ba668_Data_0_b8_58 {
    u32 _0[0x15];
    u32 field_54;
};
PKMN_OFFSET_ASSERT(Unk_24ba668_Data_0_b8_58, field_54, 0x54);
struct Unk_ff9db0_Self {
    u64 _0[0xf];
    u32 field_78;
};
PKMN_OFFSET_ASSERT(Unk_ff9db0_Self, field_78, 0x78);
struct Unk_24ba668_Data_0_b8 {
    u64 _0[0xb];
    Unk_24ba668_Data_0_b8_58* field_58;
};
PKMN_OFFSET_ASSERT(Unk_24ba668_Data_0_b8, field_58, 0x58);
struct Unk_e71830_Result {
    u64 _0[0xc];
    u64 field_60;
    u64 field_68;
    u64 field_70;
    u64 field_78;
};
PKMN_OFFSET_ASSERT(Unk_e71830_Result, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_e71830_Result, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_e71830_Result, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_e71830_Result, field_78, 0x78);
struct Unk_24ba668_Data_0 {
    u64 _0[0x17];
    Unk_24ba668_Data_0_b8* field_b8;
};
PKMN_OFFSET_ASSERT(Unk_24ba668_Data_0, field_b8, 0xb8);
Unk_e71830_Result* Unk_e71830(const Unk_239a418_Ref<Unk_239a418_Handle>&);
u8 Unk_6a0d40();
bool Unk_1049b20_call(u64);
extern Unk_24ba668_Data_0* Unk_24ba668;
extern u64 Unk_27d92e8;

inline bool Unk_IsIdle() {
    Unk_24ba668_Data_0* p0 = Unk_24ba668;
    if (p0 != nullptr) {
        Unk_24ba668_Data_0_b8_58* p1 = p0->field_b8->field_58;
        if (p1 != nullptr) {
            Unk_239a418_Ref<void> l0((Unk_239a418_Ref<Unk_24ba668_Data_0_b8_58>(p1)));
            if (__atomic_load_n(&p1->field_54, __ATOMIC_ACQUIRE) != 0) {
                Unk_e71830_Result* r0 =
                    Unk_e71830(*reinterpret_cast<Unk_239a418_Ref<Unk_239a418_Handle>*>(&l0));
                if (r0 != nullptr)
                    return !(r0->field_60 != 0 || r0->field_68 != 0 || r0->field_70 != 0 ||
                             r0->field_78 != 0);
            }
        }
    }
    return true;
}
// 0x7100ff9db0
void Unk_ff9db0(void* a0) {
    Unk_ff9db0_Self* self = static_cast<Unk_ff9db0_Self*>(a0);
    if (!Unk_IsIdle())
        return;
    u8 r1 = Unk_6a0d40();
    if (!r1 && Unk_1049b20_call(Unk_27d92e8)) {
        if (self->field_78 == 1) {
            return;
        }
        self->field_78 = 1;
        return;
    }
    if (self->field_78 == 0) {
        return;
    }
    self->field_78 = 0;
}

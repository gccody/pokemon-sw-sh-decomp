// Scope: common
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
struct Unk_137bd20;
struct Unk_24ba4e0_Data_0_208_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_eba260_Self {
    u64 _0[0xb];
    u64 field_58;
    u64 field_60;
};
PKMN_OFFSET_ASSERT(Unk_eba260_Self, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_eba260_Self, field_60, 0x60);
struct Unk_24ba4e0_Data_0_208;
struct Unk_24ba4e0_Data_0 {
    u64 _0[0x41];
    Unk_24ba4e0_Data_0_208* field_208;
};
PKMN_OFFSET_ASSERT(Unk_24ba4e0_Data_0, field_208, 0x208);
struct Unk_24ba4e0_Data_0_208 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_24ba4e0_Data_0_208, field_48, 0x48);
u32 Unk_eb92e0(u64, u64);
bool Unk_137bd20_check(const Unk_137bd20*, u32);
extern Unk_24ba4e0_Data_0* Unk_24ba4e0;

// 0x7100eba260
bool Unk_eba260(void* a0) {
    Unk_eba260_Self* self = static_cast<Unk_eba260_Self*>(a0);
    u32 r0 = Unk_eb92e0(self->field_60, self->field_58);
    bool v0;
    if (r0 != static_cast<u32>(-1)) {
        v0 = !Unk_137bd20_check(
            reinterpret_cast<const Unk_137bd20*>(
                Unk_239a418_Ref<Unk_24ba4e0_Data_0_208>(Unk_24ba4e0->field_208).m_ptr),
            r0);
    } else {
        v0 = false;
    }
    return v0;
}

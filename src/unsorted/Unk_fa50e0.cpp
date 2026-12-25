// Scope: common
#include <types.h>
struct Unk_239a418_Handle;
struct Unk_23a8100_Self;
struct Unk_23f4660;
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
struct Unk_27e1e60;
inline Unk_239a418_Count* Unk_CountOf(Unk_27e1e60* ptr) {
    return reinterpret_cast<Unk_239a418_Count*>(reinterpret_cast<u8*>(ptr) + 0x50);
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
struct Unk_fa50e0_Self {
    u64 _0[0xf];
    void* field_78;
    void* field_80;
    void* field_88;
    u32 field_90;
    u8 field_94;
    bool field_95[4];
};
PKMN_OFFSET_ASSERT(Unk_fa50e0_Self, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_fa50e0_Self, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_fa50e0_Self, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_fa50e0_Self, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_fa50e0_Self, field_94, 0x94);
PKMN_OFFSET_ASSERT(Unk_fa50e0_Self, field_95, 0x95);
struct Unk_27e1e60 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x3d0];
    u32 field_420;
};
PKMN_OFFSET_ASSERT(Unk_27e1e60, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_27e1e60, field_420, 0x420);
struct Unk_2401e68 {
    u32 _0[0x19];
    u32 field_64;
};
PKMN_OFFSET_ASSERT(Unk_2401e68, field_64, 0x64);
struct Unk_24ba4f0_Data_0 {
    u64 _0[0x21];
    u8 field_108[0x8];
};
PKMN_OFFSET_ASSERT(Unk_24ba4f0_Data_0, field_108, 0x108);
struct Unk_27e1dd0_Data {
    u8 field_0[4][0x20];
};
template <class T0>
Unk_239a418_Ref<T0> Unk_Lock(Unk_239a418_Handle*);
template <typename T>
inline Unk_239a418_Ref<T> Unk_LockHandle(void* handle) {
    if (handle == nullptr)
        return Unk_239a418_Ref<T>();
    return Unk_Lock<T>(static_cast<Unk_239a418_Handle*>(handle));
}
void Unk_e80580(u64, bool, bool);
void Unk_e806b0(Unk_23f4660*, bool, bool);
void Unk_fb7bb0(void*, u32);
void Unk_794330(Unk_23a8100_Self*, const void*);
extern Unk_24ba4f0_Data_0* Unk_24ba4f0;
extern Unk_27e1dd0_Data Unk_27e1dd0;

// 0x7100fa50e0
bool Unk_fa50e0(void* a0) {
    Unk_fa50e0_Self* self = static_cast<Unk_fa50e0_Self*>(a0);
    if (self->field_94 != 0) {
        return false;
    }
    u32 state = Unk_LockHandle<Unk_2401e68>(self->field_80).m_ptr->field_64;
    if (state == 2 || state == 3) {
        Unk_e80580(reinterpret_cast<u64>(self->field_88), 0, true);
        Unk_e806b0(static_cast<Unk_23f4660*>(self->field_88), false, true);
        self->field_94 = 1;
        return false;
    }
    if (self->field_94 != 0) {
        return false;
    }
    Unk_27e1e60* data = Unk_LockHandle<Unk_27e1e60>(self->field_78).m_ptr;
    u32 count = data->field_420;
    if (count < self->field_90) {
        Unk_fb7bb0(self->field_88, count);
    }
    self->field_90 = count;
    static const u32 counts[] = {0xa, 3, 2, 1};
    for (s32 i = 0; i < 4; ++i) {
        if (!self->field_95[i] && count == counts[i]) {
            Unk_794330(reinterpret_cast<Unk_23a8100_Self*>(Unk_24ba4f0->field_108),
                       Unk_27e1dd0.field_0[i]);
            self->field_95[i] = true;
        }
    }
    return false;
}

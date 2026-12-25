// Scope: common
#include <types.h>
struct Unk_7c2d80_Main;
struct Unk_7fe1d0;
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
template <u32 N>
struct Unk_Stride {
    u8 _0[N];
};
struct Unk_7c7ca0_Local48_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_7c7ca0_Local50_0;
struct Unk_7c7ca0_S1 {
    u64 _0[0x5];
    Unk_7c7ca0_Local50_0* field_28;
    u8 _30[0x40];
};
PKMN_OFFSET_ASSERT(Unk_7c7ca0_S1, field_28, 0x28);
struct Unk_7c7ca0_Local48_0;
struct Unk_7c7ca0_S0 {
    u64 _0[0x1d];
    Unk_7c7ca0_Local48_0* field_e8;
    u8 _f0[0x20];
    Unk_7c7ca0_Local48_0* field_110;
};
PKMN_OFFSET_ASSERT(Unk_7c7ca0_S0, field_e8, 0xe8);
PKMN_OFFSET_ASSERT(Unk_7c7ca0_S0, field_110, 0x110);
struct Unk_7c7ca0_Local48_0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_7c7ca0_Local48_0, field_48, 0x48);
struct Unk_7c7ca0_Local50_0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_7c7ca0_Local50_0, field_48, 0x48);
struct Unk_7c7ca0_Self {
    u64 _0[0x11];
    void* field_88;
};
PKMN_OFFSET_ASSERT(Unk_7c7ca0_Self, field_88, 0x88);
void* Unk_7fe1d0_getField8(const Unk_7fe1d0*);
void Unk_7ecca0(void*, u8, void*, void*, void*);

struct Unk_7c7ca0_Table {
    u8 _0[0x120];
};
struct Unk_7c7ca0_Slot {
    Unk_239a418_Ref<Unk_7c7ca0_Local50_0> field_0;
    u8 _8[0x68];
};
struct Unk_7c7ca0_Me {
    u8 _0[0x88];
    u8* field_88;
    u8 _90[0x58];
    Unk_239a418_Ref<Unk_7c7ca0_Local48_0> field_e8[5];
    Unk_239a418_Ref<Unk_7c7ca0_Local48_0> field_110[5];
    u8 _138[0xb0];
    Unk_7c7ca0_Slot field_1e8[5];
    Unk_239a418_Ref<Unk_7c7ca0_Local48_0> Get(u8 i, bool b) {
        if (b)
            return Unk_239a418_Ref<Unk_7c7ca0_Local48_0>(field_110[i]);
        return Unk_239a418_Ref<Unk_7c7ca0_Local48_0>(field_e8[i]);
    }
};
// 0x71007c7ca0
void Unk_7c7ca0(Unk_7c2d80_Main* a0, Unk_7fe1d0* a1, u8 a2, bool a3) {
    Unk_7c7ca0_Me* self = reinterpret_cast<Unk_7c7ca0_Me*>(a0);
    Unk_239a418_Ref<Unk_7c7ca0_Local48_0> a(self->Get(a2, a3));
    u8* t = self->field_88 + a2 * 0x120 + 0x430;
    Unk_239a418_Ref<Unk_7c7ca0_Local50_0> b(self->field_1e8[a2].field_0);
    void* r0 = Unk_7fe1d0_getField8(a1);
    {
        Unk_239a418_Ref<Unk_7c7ca0_Local48_0> l0(a);
        Unk_239a418_Ref<Unk_7c7ca0_Local50_0> l1(b);
        Unk_7ecca0(r0, a2, &l0, t, &l1);
    }
}

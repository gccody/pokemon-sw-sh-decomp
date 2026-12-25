// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <string.h>
#include <types.h>

struct Unk_239a418_Handle;
struct Unk_23f6118_Callable;
struct Unk_e807f0;
struct Unk_f76740;
struct Unk_f76740_arg1;
struct Unk_f76750;
struct Unk_f76750_arg1;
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
struct Unk_f75480_Self;
struct Unk_f75480_Locala0 {
    u64 field_0;
    u64 field_8;
    u64 field_10;
    u64 field_18;
    Unk_f75480_Self* field_20;
    u8 _28[0x58];
};
PKMN_OFFSET_ASSERT(Unk_f75480_Locala0, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_f75480_Locala0, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_f75480_Locala0, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_f75480_Locala0, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_f75480_Locala0, field_20, 0x20);
struct Unk_2400128 {
    void Unk_f795e0(u32);
    u64 _0[0xe8];
    u8 field_740;
    u8 _741[0x7];
    u64 field_748;
};
PKMN_OFFSET_ASSERT(Unk_2400128, field_740, 0x740);
PKMN_OFFSET_ASSERT(Unk_2400128, field_748, 0x748);
struct Unk_23f6118 {
    void Unk_eb76b0(const Unk_23f6118_Callable&);
};
struct Unk_f75480_Self {
    u64 _0[0x10];
    u32 field_80;
    u32 field_84;
    u8 _88[0x8];
    void* field_90;
    u8 _98[0x98];
    Unk_2400128* field_130;
    Unk_23f6118* field_138;
};
PKMN_OFFSET_ASSERT(Unk_f75480_Self, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_f75480_Self, field_84, 0x84);
PKMN_OFFSET_ASSERT(Unk_f75480_Self, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_f75480_Self, field_130, 0x130);
PKMN_OFFSET_ASSERT(Unk_f75480_Self, field_138, 0x138);
struct Unk_23ff1c0 {
    Unk_23ff1c0() {}
    Unk_23ff1c0(const Unk_23ff1c0&);
};
template <class T0>
Unk_239a418_Ref<T0> Unk_Lock(Unk_239a418_Handle*);
bool Unk_f66330(void*);
void Unk_138bf00(void*);
void Unk_f766a0(void*, u64, void*) __attribute__((visibility("hidden")));
void Unk_f76730_update() __attribute__((visibility("hidden")));
void Unk_f76740_set(const Unk_f76740*, Unk_f76740_arg1*) __attribute__((visibility("hidden")));
void Unk_f76750_set(const Unk_f76750*, Unk_f76750_arg1*) __attribute__((visibility("hidden")));
void Unk_e80580(u64, bool, bool);
void Unk_e807f0_call(Unk_e807f0*, bool);

// 0x7100f75480
void Unk_f75480(void* a0) {
    Unk_f75480_Self* self = static_cast<Unk_f75480_Self*>(a0);
    bool r0;
    {
        Unk_239a418_Ref<Unk_23ff1c0> l0 =
            self->field_90 != nullptr
                ? Unk_Lock<Unk_23ff1c0>(static_cast<Unk_239a418_Handle*>(self->field_90))
                : Unk_239a418_Ref<Unk_23ff1c0>();
        r0 = Unk_f66330(l0.m_ptr);
    }
    if (r0) {
        return;
    }
    u32 v0 = self->field_84;
    s32 v1 = v0 == 0 ? 0xe : v0 == 2 ? 0xd : 0xc;
    Unk_f75480_Locala0 l1;
    if (v0 == 0) {
        l1.field_0 = 0;
        Unk_138bf00(&l1);
        Unk_2400128* p0 = self->field_130;
        p0->field_748 = l1.field_0;
        p0->field_740 = 1;
    }
    self->field_130->Unk_f795e0(v1);
    Unk_23f6118* p1 = self->field_138;
    l1.field_0 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_f766a0));
    l1.field_8 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_f76730_update));
    l1.field_10 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_f76740_set));
    l1.field_18 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_f76750_set));
    l1.field_20 = self;
    p1->Unk_eb76b0(*reinterpret_cast<Unk_23f6118_Callable*>(&l1));
    Unk_e80580(reinterpret_cast<u64>(self->field_138), 1, true);
    Unk_e807f0_call(reinterpret_cast<Unk_e807f0*>(self->field_138), false);
    u64 v2 = l1.field_8;
    if (v2 != 0) {
        void* p2 = &l1.field_20;
        memset(&l1, 0, 0x20);
        reinterpret_cast<void (*)(void*)>(v2)(p2);
    }
    self->field_80 = 7;
}

// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <string.h>
#include <types.h>
#include <new>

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
struct Unk_b87470_Local68_20;
struct Unk_b87470_Local68 {
    u64 _0[0x1];
    u32 field_8;
    u8 _c[0x4];
    u64 field_10;
    u32 field_18;
    u8 _1c[0x4];
    Unk_b87470_Local68_20* field_20;
    u8 field_28[0x18];
    u64 field_40;
};
PKMN_OFFSET_ASSERT(Unk_b87470_Local68, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_b87470_Local68, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_b87470_Local68, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_b87470_Local68, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_b87470_Local68, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_b87470_Local68, field_40, 0x40);
struct Unk_b87470_Self_e0;
struct Unk_b87470_Local78 {
    Unk_b87470_Local78() {}
    Unk_b87470_Local78(const Unk_b87470_Local78&);
    Unk_b87470_Self_e0* field_0;
};
PKMN_OFFSET_ASSERT(Unk_b87470_Local78, field_0, 0x0);
struct Unk_b87470_Self_e0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_b87470_Self {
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
    virtual void vf16(u64);
    u8 _8[0x60];
    u64 field_68;
    void* field_70;
    u8 _78[0x4];
    u8 field_7c;
    u8 _7d[0x17];
    u32 field_94;
    u8 _98[0x48];
    Unk_b87470_Self_e0* field_e0;
};
PKMN_OFFSET_ASSERT(Unk_b87470_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_b87470_Self, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_b87470_Self, field_7c, 0x7c);
PKMN_OFFSET_ASSERT(Unk_b87470_Self, field_94, 0x94);
PKMN_OFFSET_ASSERT(Unk_b87470_Self, field_e0, 0xe0);
struct Unk_b87470_Local68_20_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual u64 vf3();
};
struct Unk_b87470_Self_e0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_b87470_Self_e0, field_48, 0x48);
struct Unk_b87470_Local68_20 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_b87470_Local68_20, field_48, 0x48);
struct Unk_23d08c0 {
    Unk_23d08c0() {}
    Unk_23d08c0(const Unk_23d08c0&);
};
struct Unk_23d0970 {
    virtual ~Unk_23d0970();
    Unk_23d0970() {}
};
struct Unk_23cf5c8 {
    virtual ~Unk_23cf5c8();
    Unk_23cf5c8() {}
};
void Unk_b875b0(void*, void*, void*, void*);
template <class T0>
Unk_239a418_Ref<T0> Unk_Lock(Unk_239a418_Handle*);
Unk_b87470_Local78 Unk_b67390(void*, bool, void*, u32, u64, u32);

// 0x7100b87470
u64 Unk_b87470(void* a0, bool a1, u64 a2) {
    Unk_b87470_Self* self = static_cast<Unk_b87470_Self*>(a0);
    Unk_b87470_Local68 l0;
    l0.field_10 = 0;
    l0.field_18 = 0;
    l0.field_20 = nullptr;
    new (&l0) Unk_23d0970;
    u8 l1;
    l0.field_40 = 0;
    memset(l0.field_28, 0, 0x14);
    l0.field_8 = 6;
    l1 = 0;
    Unk_b875b0(self, reinterpret_cast<void*>(a2), &l0, &l1);
    {
        Unk_b87470_Local78 l3;
        Unk_239a418_Ref<Unk_23d08c0> l2 =
            self->field_70 != nullptr
                ? Unk_Lock<Unk_23d08c0>(static_cast<Unk_239a418_Handle*>(self->field_70))
                : Unk_239a418_Ref<Unk_23d08c0>();
        new (&l3) Unk_b87470_Local78(Unk_b67390(l2.m_ptr, a1, &l0, l1, 0, 0));
        Unk_b87470_Self_e0* p0 = self->field_e0;
        if (p0 != nullptr) {
            reinterpret_cast<Unk_b87470_Self_e0_48*>(&p0->field_48)->vf3();
            self->field_e0 = nullptr;
        }
        Unk_b87470_Self_e0* p1 = l3.field_0;
        l3.field_0 = nullptr;
        self->field_e0 = p1;
    }
    if (a1) {
        self->field_94 = 2;
    } else {
        self->field_94 = 3;
        if (self->field_7c != 0) {
            self->vf16(self->field_68);
        }
    }
    new (&l0) Unk_23cf5c8;
    Unk_b87470_Local68_20* p2 = l0.field_20;
    if (p2 == nullptr) {
        return 0;
    }
    u64 r0 = reinterpret_cast<Unk_b87470_Local68_20_48*>(&p2->field_48)->vf3();
    l0.field_20 = nullptr;
    return r0;
}

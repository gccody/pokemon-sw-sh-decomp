// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_14abe00_Parts;
struct Unk_239a418;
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
struct Unk_141d4a0_Self_5d0;
struct Unk_141d4a0_Self_630;
struct Unk_141d4a0_Self {
    u64 _0[0x9d];
    void* field_4e8;
    u8 _4f0[0xe0];
    Unk_141d4a0_Self_5d0* field_5d0;
    u8 _5d8[0x20];
    void* field_5f8;
    u8 _600[0x10];
    void* field_610;
    u32 field_618;
    u32 field_61c;
    u8 _620[0x10];
    Unk_141d4a0_Self_630* field_630;
};
PKMN_OFFSET_ASSERT(Unk_141d4a0_Self, field_4e8, 0x4e8);
PKMN_OFFSET_ASSERT(Unk_141d4a0_Self, field_5d0, 0x5d0);
PKMN_OFFSET_ASSERT(Unk_141d4a0_Self, field_5f8, 0x5f8);
PKMN_OFFSET_ASSERT(Unk_141d4a0_Self, field_610, 0x610);
PKMN_OFFSET_ASSERT(Unk_141d4a0_Self, field_618, 0x618);
PKMN_OFFSET_ASSERT(Unk_141d4a0_Self, field_61c, 0x61c);
PKMN_OFFSET_ASSERT(Unk_141d4a0_Self, field_630, 0x630);
struct Unk_141d4a0_Self_630_2e0;
struct Unk_141d4a0_Self_630_2e8;
struct Unk_141d4a0_Self_630 {
    u64 _0[0x5c];
    Unk_141d4a0_Self_630_2e0* field_2e0;
    Unk_141d4a0_Self_630_2e8* field_2e8;
};
PKMN_OFFSET_ASSERT(Unk_141d4a0_Self_630, field_2e0, 0x2e0);
PKMN_OFFSET_ASSERT(Unk_141d4a0_Self_630, field_2e8, 0x2e8);
struct Unk_141d4a0_Self_5d0 {
    u64 _0[0xc];
    u32 field_60;
};
PKMN_OFFSET_ASSERT(Unk_141d4a0_Self_5d0, field_60, 0x60);
struct Unk_141d4a0_Self_630_2e8 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_141d4a0_Self_630_2e8, field_48, 0x48);
struct Unk_141d4a0_Self_630_2e0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_141d4a0_Self_630_2e0, field_48, 0x48);
u32 Unk_141a8b0(void*, u32);
void Unk_14bb4c0(void*, u16);
bool Unk_786cf0(u16);
void Unk_1314fd0(void*, u32, u32);
u16 Unk_786c10_call(u16);
void Unk_67d450(Unk_239a418*, u64*, Unk_239a418*);
void Unk_1315270(void*, u32, u32, u32);
void Unk_14ac370(Unk_14abe00_Parts*, u64, u32);
void Unk_141e320(void*);
extern const u64 Unk_1f35008[] __attribute__((visibility("hidden")));

// 0x710141d4a0
void Unk_141d4a0(void* a0, u32 a1, u64, u32 a3) {
    Unk_141d4a0_Self* self = static_cast<Unk_141d4a0_Self*>(a0);
    self->field_618 = a1;
    self->field_61c = a3;
    u32 r0 = Unk_141a8b0(self->field_5f8, a1);
    Unk_239a418_Ref<Unk_141d4a0_Self_630_2e8> p0(self->field_630->field_2e8);
    void* p1 = self->field_4e8;
    if (p1 != nullptr) {
        Unk_14bb4c0(static_cast<Unk_Stride<0x3d0>*>(p1) + a3, r0);
    }
    u64 l0;
    if (self->field_5d0->field_60 == 3 || Unk_786cf0(static_cast<u16>(r0))) {
        Unk_1314fd0(Unk_239a418_Ref<Unk_141d4a0_Self_630_2e0>(self->field_630->field_2e0).m_ptr, 0,
                    Unk_786c10_call(r0));
        void* p3 = self->field_610;
        l0 = 0x2f49f56509dd128;
        Unk_67d450(static_cast<Unk_239a418*>(p3), &l0, reinterpret_cast<Unk_239a418*>(p0.m_ptr));
    } else {
        Unk_1315270(Unk_239a418_Ref<Unk_141d4a0_Self_630_2e0>(self->field_630->field_2e0).m_ptr, 0,
                    static_cast<u16>(r0), 1);
        void* p5 = self->field_610;
        l0 = 0x7f77f908c098a039;
        Unk_67d450(static_cast<Unk_239a418*>(p5), &l0, reinterpret_cast<Unk_239a418*>(p0.m_ptr));
    }
    l0 = Unk_1f35008[a3];
    Unk_14ac370(reinterpret_cast<Unk_14abe00_Parts*>(self->field_630), reinterpret_cast<u64>(&l0),
                0xa);
    Unk_141e320(self);
}

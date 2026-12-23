// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <new>

struct Unk_239a418_Handle;
struct Unk_619060_0;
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
        if (m_ptr != nullptr)
            Unk_CountOf(m_ptr)->vf2();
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
struct Unk_bea280_S1 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_bea280_Self_0 {
    u64 _0[0x12];
    void* field_90;
    u8 _98[0x2e0];
    u32 field_378;
    u8 _37c[0x4];
    u8 field_380;
    u8 _381[0x4];
    u8 field_385;
};
PKMN_OFFSET_ASSERT(Unk_bea280_Self_0, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_bea280_Self_0, field_378, 0x378);
PKMN_OFFSET_ASSERT(Unk_bea280_Self_0, field_380, 0x380);
PKMN_OFFSET_ASSERT(Unk_bea280_Self_0, field_385, 0x385);
struct Unk_bea280_S0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_bea280_S0, field_48, 0x48);
struct Unk_23d9690 {
    Unk_23d9690() {}
    Unk_23d9690(const Unk_23d9690&);
};
struct Unk_befdb0_Self_370;
struct Unk_befdb0_Self_418;
struct Unk_befdb0_Self_418_58 {
    u32 _0[0x15];
    u32 field_54;
    u8 _58[0x8];
    u64 field_60;
};
PKMN_OFFSET_ASSERT(Unk_befdb0_Self_418_58, field_54, 0x54);
PKMN_OFFSET_ASSERT(Unk_befdb0_Self_418_58, field_60, 0x60);
struct Unk_befdb0_Self_418 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    u8 _8[0x50];
    Unk_befdb0_Self_418_58* field_58;
};
PKMN_OFFSET_ASSERT(Unk_befdb0_Self_418, field_58, 0x58);
struct Unk_befdb0_Self_370 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_befdb0_Self_370, field_48, 0x48);
struct Unk_bf3300_Self_370;
struct Unk_bf3300_Self_378;
struct Unk_bf3300_Self_370 {
    virtual void vf0();
};
struct Unk_bf3300_Self_378 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(void*, u64, u64);
};
struct Unk_bf4c50_Self {
    u32 _0[0x1f];
    u32 field_7c;
    u8 _80[0x2c8];
    u8 field_348[0x34];
    u32 field_37c;
    u8 _380[0x120];
    u8 field_4a0[0x8];
};
PKMN_OFFSET_ASSERT(Unk_bf4c50_Self, field_7c, 0x7c);
PKMN_OFFSET_ASSERT(Unk_bf4c50_Self, field_348, 0x348);
PKMN_OFFSET_ASSERT(Unk_bf4c50_Self, field_37c, 0x37c);
PKMN_OFFSET_ASSERT(Unk_bf4c50_Self, field_4a0, 0x4a0);
struct Unk_bf6f70_Self_58;
struct Unk_bf6f70_Self_68;
struct Unk_bf6f70_Self_78;
struct Unk_bf6f70_Self_98;
struct Unk_bf6f70_Self_98 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_bf6f70_Self_98, field_48, 0x48);
struct Unk_bf6f70_Self_78 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_bf6f70_Self_78, field_48, 0x48);
struct Unk_bf6f70_Self_68 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_bf6f70_Self_68, field_48, 0x48);
struct Unk_bf6f70_Self_58 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_bf6f70_Self_58, field_48, 0x48);
struct Unk_bf75a0_Self_0_6d0;
struct Unk_bf75a0_Self_0 {
    u64 _0[0x92];
    void* field_490;
    u8 _498[0x238];
    Unk_bf75a0_Self_0_6d0* field_6d0;
    u8 _6d8[0x8];
    u8 field_6e0[0x8];
};
PKMN_OFFSET_ASSERT(Unk_bf75a0_Self_0, field_490, 0x490);
PKMN_OFFSET_ASSERT(Unk_bf75a0_Self_0, field_6d0, 0x6d0);
PKMN_OFFSET_ASSERT(Unk_bf75a0_Self_0, field_6e0, 0x6e0);
struct Unk_bf75a0_Self_0_6d0 {
    u64 _0[0x10];
    u8 field_80[0x8];
};
PKMN_OFFSET_ASSERT(Unk_bf75a0_Self_0_6d0, field_80, 0x80);
template <class T0>
Unk_239a418_Ref<T0> Unk_Lock(Unk_239a418_Handle*);
void Unk_14a8fd0(void*);
void Unk_14a91c0(void*, bool);
void Unk_140bd70(u64, void*, bool);
void Unk_140b690(u64, void*, u32);
void Unk_619060(Unk_619060_0*, bool, const u64&);
void Unk_59e990(void*, void*);
void Unk_d52df0(u64);

// 0x7100bea280
void Unk_bea280(void* a0) {
    Unk_bea280_Self_0** self = static_cast<Unk_bea280_Self_0**>(a0);
    Unk_bea280_Self_0* p0 = *self;
    if (p0->field_385 != 0) {
        return;
    }
    if (p0->field_380 == 0) {
        return;
    }
    Unk_bea280_S0* p1;
    {
        Unk_239a418_Ref<Unk_23d9690> l0 =
            Unk_Lock<Unk_23d9690>(static_cast<Unk_239a418_Handle*>(p0->field_90));
        p1 = reinterpret_cast<Unk_bea280_S0**>(reinterpret_cast<u8*>(l0.m_ptr) +
                                               0x2c8)[static_cast<u8>(p0->field_378 + 0xe2)];
        if (p1 != nullptr) {
            reinterpret_cast<Unk_bea280_S1*>(&p1->field_48)->vf2();
        }
    }
    Unk_14a8fd0(p1);
    Unk_14a91c0(p1, 1);
    if (p1 == nullptr) {
        return;
    }
    reinterpret_cast<Unk_bea280_S1*>(&p1->field_48)->vf3();
}

// 0x7100bf4c50
void Unk_bf4c50(void* a0, u64 a1) {
    Unk_bf4c50_Self* self = static_cast<Unk_bf4c50_Self*>(a0);
    Unk_140bd70(a1, self->field_348, 1);
    u32 l1;
    u32 l0;
    Unk_140b690(a1, &l0, 1);
    Unk_140b690(a1, self->field_4a0, 1);
    Unk_140b690(a1, &l1, 1);
    u32 v0 = l0;
    self->field_37c = v0;
    u32 v2;
    if (v0 != 2) {
        if (v0 != 1) {
            if (v0 != 0) {
                return;
            }
            u32 v1 = l1;
            v2 = v1;
        } else {
            v2 = 4;
        }
    } else {
        v2 = 6;
    }
    self->field_7c = v2;
}

// 0x7100bf75a0
void Unk_bf75a0(void* a0) {
    Unk_bf75a0_Self_0** self = static_cast<Unk_bf75a0_Self_0**>(a0);
    Unk_bf75a0_Self_0* p0 = *self;
    void* p1 = p0->field_490;
    u64 l0;
    l0 = 0;
    Unk_619060(static_cast<Unk_619060_0*>(p1), true, *&l0);
    void* p2 = p0->field_6e0;
    Unk_59e990(p0->field_6d0->field_80, p2);
    Unk_d52df0(reinterpret_cast<u64>(p0->field_6d0));
}

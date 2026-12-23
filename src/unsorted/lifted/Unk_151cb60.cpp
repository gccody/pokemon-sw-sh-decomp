// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_1505a20;
struct Unk_1505fc0;
struct Unk_239a418_Allocator;
struct Unk_23f4760;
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
template <typename T, typename U>
inline void Unk_Assign(T*& slot, Unk_239a418_Ref<U>&& value) {
    if (slot != nullptr) {
        Unk_CountOf(slot)->vf3();
        slot = nullptr;
    }
    slot = reinterpret_cast<T*>(value.Release());
}
template <typename T>
inline T Unk_Get(const T& member) {
    return member;
}
struct Unk_151cb60_Self_6e8;
struct Unk_151cb60_Self {
    u64 _0[0xdd];
    Unk_151cb60_Self_6e8* field_6e8;
    u32 field_6f0;
    u8 _6f4[0x18];
    u32 field_70c;
    bool field_710;
    u8 _711[0xf];
    u64 field_720;
    u64 field_728;
    u8 _730[0x4];
    u8 field_734;
};
PKMN_OFFSET_ASSERT(Unk_151cb60_Self, field_6e8, 0x6e8);
PKMN_OFFSET_ASSERT(Unk_151cb60_Self, field_6f0, 0x6f0);
PKMN_OFFSET_ASSERT(Unk_151cb60_Self, field_70c, 0x70c);
PKMN_OFFSET_ASSERT(Unk_151cb60_Self, field_710, 0x710);
PKMN_OFFSET_ASSERT(Unk_151cb60_Self, field_720, 0x720);
PKMN_OFFSET_ASSERT(Unk_151cb60_Self, field_728, 0x728);
PKMN_OFFSET_ASSERT(Unk_151cb60_Self, field_734, 0x734);
struct Unk_151cb60_Self_6e8_198 {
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
    virtual void vf14(bool, u32);
};
struct Unk_151cb60_Self_6e8 {
    u64 _0[0x33];
    Unk_151cb60_Self_6e8_198* field_198;
    u8 _1a0[0x54];
    u8 field_1f4;
};
PKMN_OFFSET_ASSERT(Unk_151cb60_Self_6e8, field_198, 0x198);
PKMN_OFFSET_ASSERT(Unk_151cb60_Self_6e8, field_1f4, 0x1f4);
struct Unk_1505fc0_Result {
    u64 field_0;
    u64 field_8;
};
PKMN_OFFSET_ASSERT(Unk_1505fc0_Result, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_1505fc0_Result, field_8, 0x8);
struct Unk_152b850_Self_5e0;
struct Unk_152b850_Self {
    u64 _0[0x1];
    void* field_8;
    u8 _10[0xf0];
    u8 field_100[0x4e0];
    Unk_152b850_Self_5e0* field_5e0;
};
PKMN_OFFSET_ASSERT(Unk_152b850_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_152b850_Self, field_100, 0x100);
PKMN_OFFSET_ASSERT(Unk_152b850_Self, field_5e0, 0x5e0);
struct Unk_152b850_Self_5e0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_152b850_Self_5e0, field_48, 0x48);
struct Unk_152b850_S0 {
    u64 _0[0x1];
};
void Unk_15032c0(void*);
bool Unk_1505a20_check(const Unk_1505a20*);
void Unk_151cf80(void*, u32);
void Unk_1503280(void*, void*, bool);
void Unk_1505fd0(void*);
void Unk_1506100(void*);
Unk_1505fc0_Result* Unk_1505fc0_getField1b0Ptr(Unk_1505fc0*);
void Unk_152b940(void*);
Unk_152b850_Self_5e0* Unk_152f130(void*, Unk_239a418_Allocator*, u32&, Unk_239a418_Allocator*&);
void Unk_152bad0(void*);
void Unk_152bc60(void*);
void Unk_e83930(Unk_23f4760*, const u64&, f32);
void Unk_14e1a30(u64, bool);
u64 Unk_e84310(Unk_23f4760*, const u64&);
void Unk_152bde0(void*);

// 0x710151cb60
void Unk_151cb60(void* a0) {
    Unk_151cb60_Self* self = static_cast<Unk_151cb60_Self*>(a0);
    Unk_151cb60_Self_6e8* p0 = self->field_6e8;
    Unk_15032c0(p0);
    Unk_151cb60_Self_6e8* p1 = self->field_6e8;
    if (Unk_1505a20_check(reinterpret_cast<const Unk_1505a20*>(p1)) && self->field_734 != 0 &&
        self->field_6e8->field_1f4 == 0) {
        Unk_151cf80(self, 0);
    }
    u32 v0 = self->field_70c;
    if (v0 != 2) {
        if (v0 == 0) {
            bool v1 = self->field_710;
            if (!v1) {
                return;
            }
            self->field_70c = 1;
        } else {
            if (v0 != 1) {
                return;
            }
        }
        u32 v2 = self->field_6f0;
        if (v2 != 0) {
            Unk_151cb60_Self_6e8* p2 = self->field_6e8;
            Unk_1503280(p2, &self->field_6f0, true);
            self->field_710 = false;
            self->field_70c = 2;
            return;
        }
    } else {
        Unk_151cb60_Self_6e8* p3 = self->field_6e8;
        if (!Unk_1505a20_check(reinterpret_cast<const Unk_1505a20*>(p3))) {
            return;
        }
        u32 v3 = self->field_6f0;
        if (v3 != 0) {
            bool v4 = self->field_710;
            Unk_151cb60_Self_6e8* p4 = self->field_6e8;
            if (v4) {
                Unk_1503280(p4, &self->field_6f0, true);
                self->field_710 = false;
                return;
            }
            if (Unk_1505a20_check(reinterpret_cast<const Unk_1505a20*>(p4))) {
                Unk_151cb60_Self_6e8* p5 = self->field_6e8;
                Unk_1505fd0(p5);
                Unk_151cb60_Self_6e8* p6 = self->field_6e8;
                Unk_1506100(p6);
                Unk_151cb60_Self_6e8* p7 = Unk_Get(self->field_6e8);
                Unk_1505fc0_Result* r0 =
                    Unk_1505fc0_getField1b0Ptr(reinterpret_cast<Unk_1505fc0*>(p7));
                u64 v5 = r0->field_0;
                u64 v6 = r0->field_8;
                self->field_720 = v5;
                self->field_728 = v6;
            }
            bool v7 = self->field_6f0;
            Unk_151cb60_Self_6e8* p8 = self->field_6e8;
            Unk_Get(p8->field_198)->vf14(v7 != 0, 0);
            Unk_151cb60_Self_6e8_198* p9 = Unk_Get(p8->field_198);
            self->field_70c = 0;
            return;
        }
    }
    self->field_710 = false;
    self->field_70c = 0;
}

// 0x710152b850
void Unk_152b850(void* a0) {
    Unk_152b850_Self* self = static_cast<Unk_152b850_Self*>(a0);
    Unk_152b940(self);
    void* p0 = self->field_8;
    void* l0;
    l0 = p0;
    Unk_152b850_S0 l2;
    u32 l1;
    l1 = 0x190;
    Unk_Assign(self->field_5e0, Unk_239a418_Ref<Unk_152b850_Self_5e0>(
                                    Unk_152f130(&l2, static_cast<Unk_239a418_Allocator*>(p0), l1,
                                                *reinterpret_cast<Unk_239a418_Allocator**>(&l0))));
    Unk_152bad0(self);
    Unk_152bc60(self);
    void* p2 = self->field_100;
    l0 = reinterpret_cast<void*>(0x632038ebe04d4efd);
    Unk_e83930(static_cast<Unk_23f4760*>(p2), *reinterpret_cast<u64*>(&l0), 1.0f);
    l0 = reinterpret_cast<void*>(0xbbfa498999e8bd6c);
    Unk_14e1a30(Unk_e84310(static_cast<Unk_23f4760*>(p2), *reinterpret_cast<u64*>(&l0)), false);
    Unk_152bde0(self);
}

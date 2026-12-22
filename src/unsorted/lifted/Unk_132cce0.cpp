// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <string.h>
#include <types.h>

struct Unk_239a418;
struct Unk_e807f0;
struct Unk_eb8930_Params;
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
struct Unk_Block {
    u32 words[N / 4];
};
struct Unk_132cce0_Local58_0_60_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_23f6218;
struct Unk_132cce0_Self {
    void* field_0;
    u8 _8[0x18];
    u64 field_20;
    Unk_23f6218* field_28;
    void* field_30;
    u8 _38[0x8];
    bool field_40;
    u8 _41[0x1];
    bool field_42;
    u8 _43[0x45];
    u8 field_88;
    u8 _89[0x3];
    u32 field_8c;
    struct {
        u8 field_90[0x8];
        u64 field_98;
        u8 _a0[0x10];
    };
    u8 field_b0[0x60];
    struct {
        u8 field_110[0x8];
        u64 field_118;
        u8 _120[0x10];
    };
    u8 field_130[0x8];
};
PKMN_OFFSET_ASSERT(Unk_132cce0_Self, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_132cce0_Self, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_132cce0_Self, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_132cce0_Self, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_132cce0_Self, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_132cce0_Self, field_42, 0x42);
PKMN_OFFSET_ASSERT(Unk_132cce0_Self, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_132cce0_Self, field_8c, 0x8c);
PKMN_OFFSET_ASSERT(Unk_132cce0_Self, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_132cce0_Self, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_132cce0_Self, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_132cce0_Self, field_110, 0x110);
PKMN_OFFSET_ASSERT(Unk_132cce0_Self, field_118, 0x118);
PKMN_OFFSET_ASSERT(Unk_132cce0_Self, field_130, 0x130);
struct Unk_132cce0_Self_28_5d0_60 {
    virtual void vf0();
    virtual void vf1(bool);
};
struct Unk_132cce0_Self_28_5d0;
struct Unk_23f6218 {
    void Unk_eb8930(const Unk_eb8930_Params&);
    u64 _0[0xba];
    Unk_132cce0_Self_28_5d0* field_5d0;
};
PKMN_OFFSET_ASSERT(Unk_23f6218, field_5d0, 0x5d0);
struct Unk_132cce0_Local58_0_60;
struct Unk_132cce0_Local58_0 {
    u64 _0[0xc];
    Unk_132cce0_Local58_0_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_132cce0_Local58_0, field_60, 0x60);
struct Unk_132cce0_Arg6 {
    u64 _0[0x2];
    u64 field_10;
    u8 _18[0x8];
    u8 field_20[0x8];
};
PKMN_OFFSET_ASSERT(Unk_132cce0_Arg6, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_132cce0_Arg6, field_20, 0x20);
struct Unk_132cce0_Arg7 {
    u64 _0[0x2];
    u64 field_10;
    u8 _18[0x8];
    u8 field_20[0x8];
};
PKMN_OFFSET_ASSERT(Unk_132cce0_Arg7, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_132cce0_Arg7, field_20, 0x20);
struct Unk_132cce0_Local58_0_60 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_132cce0_Local58_0_60, field_48, 0x48);
struct Unk_132cce0_Self_28_5d0 {
    u64 _0[0xc];
    u64 field_60;
};
PKMN_OFFSET_ASSERT(Unk_132cce0_Self_28_5d0, field_60, 0x60);
Unk_239a418_Ref<Unk_132cce0_Local58_0> Unk_e7eb10(u64, u32);
void Unk_67d450(Unk_239a418*, u64*, Unk_239a418*);
void Unk_e807f0_call(Unk_e807f0*, bool);

// 0x710132cce0
void Unk_132cce0(void* a0, bool a1, bool a2, bool a3, u32 a4, void* a5, void* a6, void* a7) {
    Unk_132cce0_Self* self = static_cast<Unk_132cce0_Self*>(a0);
    Unk_132cce0_Arg6* p6_ = static_cast<Unk_132cce0_Arg6*>(a6);
    Unk_132cce0_Arg7* p7_ = static_cast<Unk_132cce0_Arg7*>(a7);
    bool v0 = a1;
    {
        Unk_239a418_Ref<Unk_132cce0_Local58_0> l0 = Unk_e7eb10(self->field_20, a4);
        Unk_132cce0_Local58_0_60* p0 = l0.m_ptr->field_60;
        if (p0 != nullptr) {
            reinterpret_cast<Unk_132cce0_Local58_0_60_48*>(&p0->field_48)->vf2();
        }
        Unk_67d450(reinterpret_cast<Unk_239a418*>(p0), static_cast<u64*>(a5),
                   static_cast<Unk_239a418*>(self->field_0));
        if (p0 != nullptr) {
            reinterpret_cast<Unk_132cce0_Local58_0_60_48*>(&p0->field_48)->vf3();
        }
    }
    self->field_30 = self->field_0;
    self->field_42 = !a2;
    self->field_40 = v0;
    reinterpret_cast<Unk_132cce0_Self_28_5d0_60*>(&self->field_28->field_5d0->field_60)->vf1(a3);
    self->field_28->Unk_eb8930(*reinterpret_cast<Unk_eb8930_Params*>(&self->field_30));
    Unk_e807f0_call(reinterpret_cast<Unk_e807f0*>(self->field_28), false);
    u64 v1 = self->field_98;
    if (v1 != 0) {
        void* p1 = self->field_b0;
        memset(self->field_90, 0, 0x20);
        reinterpret_cast<void (*)(void*)>(v1)(p1);
    }
    u64 v2 = p6_->field_10;
    if (v2 != 0) {
        reinterpret_cast<void (*)(void*, void*)>(v2)(p6_->field_20, self->field_b0);
        *reinterpret_cast<Unk_Block<0x20>*>(self->field_90) =
            *reinterpret_cast<Unk_Block<0x20>*>(p6_);
    }
    u64 v3 = self->field_118;
    if (v3 != 0) {
        void* p2 = self->field_130;
        memset(self->field_110, 0, 0x20);
        reinterpret_cast<void (*)(void*)>(v3)(p2);
    }
    u64 v4 = p7_->field_10;
    if (v4 != 0) {
        reinterpret_cast<void (*)(void*, void*)>(v4)(p7_->field_20, self->field_130);
        *reinterpret_cast<Unk_Block<0x20>*>(self->field_110) =
            *reinterpret_cast<Unk_Block<0x20>*>(p7_);
    }
    self->field_8c = 0;
    self->field_88 = 1;
}

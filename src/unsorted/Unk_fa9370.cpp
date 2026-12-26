// Scope: common
// An object tells its view about its own value (or another one) and takes
// three callables over. Placeholder names.
#include <string.h>
#include <types.h>

struct Unk_1311c60;
struct Unk_239a418;
struct Unk_e807f0;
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
template <typename T>
inline void Unk_RetainFrom(T*& slot, T* const& other) {
    slot = other;
    if (other != nullptr)
        Unk_CountOf(other)->vf2();
}
template <typename T>
inline T* Unk_Copied(T* const& other) {
    T* ptr;
    Unk_RetainFrom(ptr, other);
    return ptr;
}
struct Unk_fa9370_Self_28;
struct Unk_fa9370_Self {
    void* field_0;
    void* field_8;
    u64 field_10;
    u64 field_18;
    u64 field_20;
    Unk_fa9370_Self_28* field_28;
    void* field_30;
    u8 _38[0x8];
    bool field_40;
    u8 _41[0x1];
    bool field_42;
    u8 _43[0x5];
    u64 field_48;
    u64 field_50;
    u8 _58[0x30];
    u8 field_88;
    u8 _89[0x3];
    u32 field_8c;
    u8 _90[0x80];
    struct {
        u8 field_110[0x8];
        u64 field_118;
        u8 _120[0x10];
    };
    u8 field_130[0x60];
    struct {
        u8 field_190[0x8];
        u64 field_198;
        u8 _1a0[0x10];
    };
    u8 field_1b0[0x60];
    struct {
        u8 field_210[0x8];
        u64 field_218;
        u8 _220[0x10];
    };
    u8 field_230[0x8];
};
PKMN_OFFSET_ASSERT(Unk_fa9370_Self, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_fa9370_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_fa9370_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_fa9370_Self, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_fa9370_Self, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_fa9370_Self, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_fa9370_Self, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_fa9370_Self, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_fa9370_Self, field_42, 0x42);
PKMN_OFFSET_ASSERT(Unk_fa9370_Self, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_fa9370_Self, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_fa9370_Self, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_fa9370_Self, field_8c, 0x8c);
PKMN_OFFSET_ASSERT(Unk_fa9370_Self, field_110, 0x110);
PKMN_OFFSET_ASSERT(Unk_fa9370_Self, field_118, 0x118);
PKMN_OFFSET_ASSERT(Unk_fa9370_Self, field_130, 0x130);
PKMN_OFFSET_ASSERT(Unk_fa9370_Self, field_190, 0x190);
PKMN_OFFSET_ASSERT(Unk_fa9370_Self, field_198, 0x198);
PKMN_OFFSET_ASSERT(Unk_fa9370_Self, field_1b0, 0x1b0);
PKMN_OFFSET_ASSERT(Unk_fa9370_Self, field_210, 0x210);
PKMN_OFFSET_ASSERT(Unk_fa9370_Self, field_218, 0x218);
PKMN_OFFSET_ASSERT(Unk_fa9370_Self, field_230, 0x230);
struct Unk_fa9370_Self_28_5d0_60 {
    virtual void vf0();
    virtual void vf1(bool);
};
struct Unk_fa9370_Self_28_5d0;
struct Unk_fa9370_Self_28 {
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
    virtual void vf16();
    virtual void vf17(void*, void*);
    u8 _8[0x5c8];
    Unk_fa9370_Self_28_5d0* field_5d0;
    void* field_5d8;
};
PKMN_OFFSET_ASSERT(Unk_fa9370_Self_28, field_5d0, 0x5d0);
PKMN_OFFSET_ASSERT(Unk_fa9370_Self_28, field_5d8, 0x5d8);
struct Unk_fa9370_Local58_0_60;
struct Unk_fa9370_Local58_0 {
    u64 _0[0xc];
    Unk_fa9370_Local58_0_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_fa9370_Local58_0, field_60, 0x60);
struct Unk_fa9370_Callable {
    u64 _0[0x2];
    u64 field_10;
    u8 _18[0x8];
    u8 field_20[0x8];
};
PKMN_OFFSET_ASSERT(Unk_fa9370_Callable, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_fa9370_Callable, field_20, 0x20);
struct Unk_fa9370_Local58_0_60 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_fa9370_Local58_0_60, field_48, 0x48);
struct Unk_fa9370_Self_28_5d0 {
    u64 _0[0xc];
    u64 field_60;
};
PKMN_OFFSET_ASSERT(Unk_fa9370_Self_28_5d0, field_60, 0x60);
Unk_239a418_Ref<Unk_fa9370_Local58_0> Unk_e7eb10(u64, u32);
void Unk_67d450(Unk_239a418*, u64*, Unk_239a418*);
void Unk_1315b90(void*, u32, u32, u32, u32, u32);
void Unk_1311c60_call(Unk_1311c60*, void*, Unk_239a418&);
void Unk_e807f0_call(Unk_e807f0*, bool);

// 0x7100fa9370
void Unk_fa9370(void* a0, bool a1, bool a2, bool a3, u32 a4, void* a5, void* a7, u64 a8, u64 a9) {
    Unk_fa9370_Self* self = static_cast<Unk_fa9370_Self*>(a0);
    Unk_fa9370_Callable* p7_ = static_cast<Unk_fa9370_Callable*>(a7);
    bool v0 = a1;
    {
        Unk_239a418_Ref<Unk_fa9370_Local58_0> l0 = Unk_e7eb10(self->field_20, a4);
        Unk_239a418_Ref<Unk_fa9370_Local58_0_60> p0(l0.m_ptr->field_60);
        Unk_67d450(reinterpret_cast<Unk_239a418*>(p0.m_ptr), static_cast<u64*>(a5),
                   static_cast<Unk_239a418*>(self->field_0));
    }
    self->field_30 = self->field_0;
    self->field_40 = v0;
    self->field_42 = !a2;
    void* p1 = &self->field_48;
    self->field_48 = self->field_10;
    self->field_50 = self->field_18;
    reinterpret_cast<Unk_fa9370_Self_28_5d0_60*>(&self->field_28->field_5d0->field_60)->vf1(a3);
    self->field_28->vf17(&self->field_30, p1);
    Unk_e807f0_call(reinterpret_cast<Unk_e807f0*>(self->field_28), false);
    u64 v1 = self->field_118;
    if (v1 != 0) {
        void* p2 = self->field_130;
        memset(self->field_110, 0, 0x20);
        reinterpret_cast<void (*)(void*)>(v1)(p2);
    }
    u64 v2 = p7_->field_10;
    if (v2 != 0) {
        reinterpret_cast<void (*)(void*, void*)>(v2)(p7_->field_20, self->field_130);
        *reinterpret_cast<Unk_Block<0x20>*>(self->field_110) =
            *reinterpret_cast<Unk_Block<0x20>*>(p7_);
    }
    u64 v3 = self->field_198;
    if (v3 != 0) {
        void* p3 = self->field_1b0;
        memset(self->field_190, 0, 0x20);
        reinterpret_cast<void (*)(void*)>(v3)(p3);
    }
    u64 v4 = reinterpret_cast<Unk_fa9370_Callable*>(a8)->field_10;
    if (v4 != 0) {
        reinterpret_cast<void (*)(void*, void*)>(v4)(
            reinterpret_cast<Unk_fa9370_Callable*>(a8)->field_20, self->field_1b0);
        *reinterpret_cast<Unk_Block<0x20>*>(self->field_190) =
            *reinterpret_cast<Unk_Block<0x20>*>(a8);
    }
    u64 v5 = self->field_218;
    if (v5 != 0) {
        void* p4 = self->field_230;
        memset(self->field_210, 0, 0x20);
        reinterpret_cast<void (*)(void*)>(v5)(p4);
    }
    u64 v6 = reinterpret_cast<Unk_fa9370_Callable*>(a9)->field_10;
    if (v6 != 0) {
        reinterpret_cast<void (*)(void*, void*)>(v6)(
            reinterpret_cast<Unk_fa9370_Callable*>(a9)->field_20, self->field_230);
        *reinterpret_cast<Unk_Block<0x20>*>(self->field_210) =
            *reinterpret_cast<Unk_Block<0x20>*>(a9);
    }
    self->field_8c = 1;
    self->field_88 = 1;
}

// 0x7100fa95d0
void Unk_fa95d0(void* a0,
                bool a1,
                bool a2,
                bool a3,
                u32 a4,
                void* a5,
                u32 a6,
                void* a7,
                u64 a8,
                u64 a9) {
    Unk_fa9370_Self* self = static_cast<Unk_fa9370_Self*>(a0);
    Unk_fa9370_Callable* p7_ = static_cast<Unk_fa9370_Callable*>(a7);
    bool v0 = a1;
    {
        Unk_239a418_Ref<Unk_fa9370_Local58_0> l0 = Unk_e7eb10(self->field_20, a4);
        Unk_239a418_Ref<Unk_fa9370_Local58_0_60> p0(
            reinterpret_cast<const Unk_239a418_Ref<Unk_fa9370_Local58_0_60>&>(l0.m_ptr->field_60));
        Unk_67d450(reinterpret_cast<Unk_239a418*>(p0.m_ptr), static_cast<u64*>(a5),
                   static_cast<Unk_239a418*>(self->field_0));
    }
    Unk_1315b90(self->field_28->field_5d8, 0, a6, 4, 2, 1);
    Unk_1311c60_call(static_cast<Unk_1311c60*>(self->field_28->field_5d8), self->field_8,
                     *reinterpret_cast<Unk_239a418*>(self->field_0));
    self->field_30 = self->field_8;
    void* p1 = &self->field_48;
    self->field_42 = !a2;
    self->field_40 = v0;
    self->field_48 = self->field_10;
    self->field_50 = self->field_18;
    reinterpret_cast<Unk_fa9370_Self_28_5d0_60*>(&self->field_28->field_5d0->field_60)->vf1(a3);
    self->field_28->vf17(&self->field_30, p1);
    Unk_e807f0_call(reinterpret_cast<Unk_e807f0*>(self->field_28), false);
    u64 v1 = self->field_118;
    if (v1 != 0) {
        void* p2 = self->field_130;
        memset(self->field_110, 0, 0x20);
        reinterpret_cast<void (*)(void*)>(v1)(p2);
    }
    u64 v2 = p7_->field_10;
    if (v2 != 0) {
        reinterpret_cast<void (*)(void*, void*)>(v2)(p7_->field_20, self->field_130);
        *reinterpret_cast<Unk_Block<0x20>*>(self->field_110) =
            *reinterpret_cast<Unk_Block<0x20>*>(p7_);
    }
    u64 v3 = self->field_198;
    if (v3 != 0) {
        void* p3 = self->field_1b0;
        memset(self->field_190, 0, 0x20);
        reinterpret_cast<void (*)(void*)>(v3)(p3);
    }
    u64 v4 = reinterpret_cast<Unk_fa9370_Callable*>(a8)->field_10;
    if (v4 != 0) {
        reinterpret_cast<void (*)(void*, void*)>(v4)(
            reinterpret_cast<Unk_fa9370_Callable*>(a8)->field_20, self->field_1b0);
        *reinterpret_cast<Unk_Block<0x20>*>(self->field_190) =
            *reinterpret_cast<Unk_Block<0x20>*>(a8);
    }
    u64 v5 = self->field_218;
    if (v5 != 0) {
        void* p4 = self->field_230;
        memset(self->field_210, 0, 0x20);
        reinterpret_cast<void (*)(void*)>(v5)(p4);
    }
    u64 v6 = reinterpret_cast<Unk_fa9370_Callable*>(a9)->field_10;
    if (v6 != 0) {
        reinterpret_cast<void (*)(void*, void*)>(v6)(
            reinterpret_cast<Unk_fa9370_Callable*>(a9)->field_20, self->field_230);
        *reinterpret_cast<Unk_Block<0x20>*>(self->field_210) =
            *reinterpret_cast<Unk_Block<0x20>*>(a9);
    }
    self->field_8c = 1;
    self->field_88 = 1;
}

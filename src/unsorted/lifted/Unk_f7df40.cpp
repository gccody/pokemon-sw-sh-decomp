// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <string.h>
#include <types.h>
#include <new>

struct Unk_239a418_Handle;
struct Unk_23ff1c0;
struct Unk_23ff530;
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
template <u32 N>
struct Unk_Block {
    u32 words[N / 4];
};
template <typename T>
inline void Unk_Release(T*& slot) {
    if (slot != nullptr) {
        Unk_CountOf(slot)->vf3();
        slot = nullptr;
    }
}
struct Unk_f7df40_Self_0 {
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
    virtual void vf17(u32);
    virtual u32 vf18();
    u8 _8[0x70];
    u32 field_78;
    u8 _7c[0x1c];
    void* field_98;
};
PKMN_OFFSET_ASSERT(Unk_f7df40_Self_0, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_f7df40_Self_0, field_98, 0x98);
template <>
struct Unk_239a418_Ref<Unk_23ff530> {
    Unk_239a418_Ref() {}
    Unk_239a418_Ref(const Unk_239a418_Ref&);
    void* m_ptr;
};
PKMN_OFFSET_ASSERT(Unk_239a418_Ref<Unk_23ff530>, m_ptr, 0x0);
template <>
struct Unk_239a418_Ref<Unk_23ff1c0> {
    Unk_239a418_Ref() {}
    Unk_239a418_Ref(const Unk_239a418_Ref&);
    void* m_ptr;
};
PKMN_OFFSET_ASSERT(Unk_239a418_Ref<Unk_23ff1c0>, m_ptr, 0x0);
struct Unk_f7e6f0_Self {
    u8 field_0;
    u8 _1[0x3];
    u32 field_4;
    void* field_8;
    struct {
        u8 field_10[0x8];
        u64 field_18;
        u8 _20[0x10];
    };
    u8 field_30[0x8];
};
PKMN_OFFSET_ASSERT(Unk_f7e6f0_Self, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_f7e6f0_Self, field_4, 0x4);
PKMN_OFFSET_ASSERT(Unk_f7e6f0_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_f7e6f0_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_f7e6f0_Self, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_f7e6f0_Self, field_30, 0x30);
struct Unk_f7e6f0_Arg1 {
    u64 _0[0x2];
    u64 field_10;
    u8 _18[0x8];
    u8 field_20[0x8];
};
PKMN_OFFSET_ASSERT(Unk_f7e6f0_Arg1, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_f7e6f0_Arg1, field_20, 0x20);
template <class T0>
Unk_239a418_Ref<T0> Unk_Lock(Unk_239a418_Handle*);
void Unk_f67db0(void*, u32);
void Unk_f657c0(void*, u32);

// 0x7100f7df40
void Unk_f7df40(void* a0, void* a1) {
    Unk_f7df40_Self_0** self = static_cast<Unk_f7df40_Self_0**>(a0);
    u32* p1_ = static_cast<u32*>(a1);
    u32 v0 = *p1_;
    Unk_f7df40_Self_0* p0 = *self;
    if (v0 == 0) {
        p0->field_78 = 2;
        p0->vf17(2);
        return;
    }
    if (v0 != 1) {
        return;
    }
    u32 r0 = p0->vf18();
    void* p1 = p0->field_98;
    Unk_239a418_Ref<Unk_23ff530> l0;
    void* p3;
    if (p1 != nullptr) {
        new (&l0) Unk_239a418_Ref<Unk_23ff530>(
            Unk_Lock<Unk_23ff530>(static_cast<Unk_239a418_Handle*>(p1)));
        void* p2 = l0.m_ptr;
        p3 = p2;
    } else {
        l0.m_ptr = nullptr;
        p3 = nullptr;
    }
    Unk_f67db0(p3, r0);
    Unk_Release(l0.m_ptr);
    p0->field_78 = 0xa;
    p0->vf17(0xa);
}

// 0x7100f7e6f0
void Unk_f7e6f0(void* a0, void* a1) {
    Unk_f7e6f0_Self* self = static_cast<Unk_f7e6f0_Self*>(a0);
    Unk_f7e6f0_Arg1* p1_ = static_cast<Unk_f7e6f0_Arg1*>(a1);
    void* p0 = self->field_8;
    Unk_239a418_Ref<Unk_23ff1c0> l0;
    void* p2;
    if (p0 != nullptr) {
        new (&l0) Unk_239a418_Ref<Unk_23ff1c0>(
            Unk_Lock<Unk_23ff1c0>(static_cast<Unk_239a418_Handle*>(p0)));
        void* p1 = l0.m_ptr;
        p2 = p1;
    } else {
        l0.m_ptr = nullptr;
        p2 = nullptr;
    }
    Unk_f657c0(p2, 2);
    Unk_Release(l0.m_ptr);
    u64 v0 = self->field_18;
    if (v0 != 0) {
        void* p3 = self->field_30;
        memset(self->field_10, 0, 0x20);
        reinterpret_cast<void (*)(void*)>(v0)(p3);
    }
    u64 v1 = p1_->field_10;
    if (v1 != 0) {
        reinterpret_cast<void (*)(void*, void*)>(v1)(p1_->field_20, self->field_30);
        *reinterpret_cast<Unk_Block<0x20>*>(self->field_10) =
            *reinterpret_cast<Unk_Block<0x20>*>(p1_);
    }
    self->field_4 = 0;
    self->field_0 = 1;
}

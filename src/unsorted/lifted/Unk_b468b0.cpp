// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <functional>
#include <new>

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
inline void Unk_Share(T*& slot, T* const& other) {
    T* ptr = other;
    if (ptr != nullptr)
        Unk_CountOf(ptr)->vf2();
    T* old = slot;
    slot = ptr;
    if (old != nullptr)
        Unk_CountOf(old)->vf3();
}
struct Unk_b468b0_Self_88_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_b468b0_Self_88;
struct Unk_b468b0_Self_90;
struct Unk_b468b0_Self {
    u64 _0[0x11];
    Unk_b468b0_Self_88* field_88;
    Unk_b468b0_Self_90* field_90;
};
PKMN_OFFSET_ASSERT(Unk_b468b0_Self, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_b468b0_Self, field_90, 0x90);
struct Unk_b468b0_Localc0_20 {
    u64 _0[0x1];
    Unk_b468b0_Self_88* field_8;
};
PKMN_OFFSET_ASSERT(Unk_b468b0_Localc0_20, field_8, 0x8);
struct alignas(16) Unk_b468b0_Localc0 {
    u64 _0[0x4];
    Unk_b468b0_Localc0_20* field_20;
    u8 _28[0x8];
};
PKMN_OFFSET_ASSERT(Unk_b468b0_Localc0, field_20, 0x20);
struct alignas(16) Unk_b468b0_Local90 {
    u64 _0[0x1];
    Unk_b468b0_Localc0* field_8;
    u8 _10[0x10];
    Unk_b468b0_Local90* field_20;
    u8 _28[0x8];
};
PKMN_OFFSET_ASSERT(Unk_b468b0_Local90, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_b468b0_Local90, field_20, 0x20);
struct alignas(16) Unk_b468b0_Local60 {
    u64 _0[0x1];
    Unk_b468b0_Local90* field_8;
    u8 _10[0x10];
    Unk_b468b0_Local60* field_20;
    u8 _28[0x8];
};
PKMN_OFFSET_ASSERT(Unk_b468b0_Local60, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_b468b0_Local60, field_20, 0x20);
struct Unk_b468b0_Self_90 {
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
    virtual void vf17();
    virtual void vf18();
    virtual void vf19();
    virtual void vf20();
    virtual void vf21();
    virtual void vf22(void*);
};
struct Unk_b468b0_Self_88 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_b468b0_Self_88, field_48, 0x48);
struct __attribute__((visibility("hidden"))) Unk_23cfb88 {
    virtual ~Unk_23cfb88();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    Unk_23cfb88() {}
};
struct __attribute__((visibility("hidden"))) Unk_23cfb40 {
    virtual ~Unk_23cfb40();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    Unk_23cfb40() {}
};
struct __attribute__((visibility("hidden"))) Unk_23cfaf8 {
    virtual ~Unk_23cfaf8();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    Unk_23cfaf8() {}
};

// 0x7100b468b0
void Unk_b468b0(void* a0, void* a1) {
    Unk_b468b0_Self* self = static_cast<Unk_b468b0_Self*>(a0);
    Unk_b468b0_Self_88** p1_ = static_cast<Unk_b468b0_Self_88**>(a1);
    Unk_Share(self->field_88, *p1_);
    Unk_b468b0_Self_88* p2 = *p1_;
    if (p2 != nullptr) {
        reinterpret_cast<Unk_b468b0_Self_88_48*>(&p2->field_48)->vf2();
    }
    void* r0 = operator new(0x10);
    Unk_b468b0_Local60 l2;
    Unk_b468b0_Local90 l1;
    Unk_b468b0_Localc0 l0;
    l0.field_20 = static_cast<Unk_b468b0_Localc0_20*>(r0);
    static_cast<Unk_b468b0_Localc0_20*>(r0)->field_8 = p2;
    new (r0) Unk_23cfb88;
    new (&l1) Unk_23cfb40;
    l1.field_8 = &l0;
    l1.field_20 = &l1;
    Unk_b468b0_Self_90* p3 = self->field_90;
    new (&l2) Unk_23cfaf8;
    l2.field_8 = &l1;
    l2.field_20 = &l2;
    p3->vf22(&l2);
    reinterpret_cast<std::function<void()>*>(&l2)->~function();
    reinterpret_cast<std::function<void()>*>(&l1)->~function();
    reinterpret_cast<std::function<void()>*>(&l0)->~function();
}

// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <new>

struct Unk_239a418;
struct Unk_239a418_Allocator;
template <typename>
struct Unk_239a418_Ref;
struct Unk_ba26b0_Self_708;
template <>
struct Unk_239a418_Ref<Unk_239a418> {
    Unk_239a418_Ref() {}
    Unk_239a418_Ref(const Unk_239a418_Ref&);
    ~Unk_239a418_Ref();
    Unk_ba26b0_Self_708* m_ptr;
};
PKMN_OFFSET_ASSERT(Unk_239a418_Ref<Unk_239a418>, m_ptr, 0x0);
struct Unk_23f41d0_0 {
    virtual ~Unk_23f41d0_0();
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
    virtual void vf22();
    virtual void vf23();
    virtual void vf24();
    virtual void vf25();
    u8 _8[0x40];
};
struct Unk_23f41d0_48 {
    virtual void vf48_0();
    virtual void vf48_1();
    virtual void vf48_2();
    virtual void vf48_3();
    virtual void vf48_4();
    virtual void vf48_5();
};
struct Unk_23f41d0_50 {
    virtual void vf50_0();
    virtual void vf50_1();
    virtual void vf50_2();
};
struct Unk_23f41d0 : Unk_23f41d0_0, Unk_23f41d0_48, Unk_23f41d0_50 {
    ~Unk_23f41d0();
    Unk_23f41d0(Unk_239a418_Allocator*);
    u8 _58[0x4f8];
};
struct Unk_23d2d88 : Unk_23f41d0 {
    ~Unk_23d2d88();
    Unk_23d2d88(void*, Unk_239a418_Ref<Unk_239a418>);
    u8 field_550[0x1b0];
    u64 field_700;
    Unk_ba26b0_Self_708* field_708;
};
PKMN_OFFSET_ASSERT(Unk_23d2d88, field_550, 0x550);
PKMN_OFFSET_ASSERT(Unk_23d2d88, field_700, 0x700);
PKMN_OFFSET_ASSERT(Unk_23d2d88, field_708, 0x708);
struct Unk_23d2ee8 {
    Unk_23d2ee8();
};
struct Unk_ba26b0_Self_708_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
};
struct Unk_ba26b0_Self_708 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_ba26b0_Self_708, field_48, 0x48);
u64 Unk_e76a20();

// 0x7100ba26b0
Unk_23d2d88::Unk_23d2d88(void* a0, Unk_239a418_Ref<Unk_239a418> a1)
    : Unk_23f41d0(static_cast<Unk_239a418_Allocator*>(a0)) {
    new (reinterpret_cast<Unk_23d2ee8*>(field_550)) Unk_23d2ee8();
    field_700 = Unk_e76a20();
    Unk_ba26b0_Self_708* p0 = a1.m_ptr;
    field_708 = p0;
    if (p0 == nullptr) {
        return;
    }
    reinterpret_cast<Unk_ba26b0_Self_708_48*>(&p0->field_48)->vf2();
}

// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_23f4660_0 {
    virtual ~Unk_23f4660_0() {}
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
    u8 _8[0x40];
};
struct Unk_23f4660_48 {
    virtual ~Unk_23f4660_48() {}
    virtual void vf48_2();
    virtual void vf48_3();
    virtual void vf48_4();
    virtual void vf48_5();
};
struct Unk_23f4660_50 {
    virtual void vf50_0();
    virtual ~Unk_23f4660_50() {}
};
struct Unk_23f4660 : Unk_23f4660_0, Unk_23f4660_48, Unk_23f4660_50 {
    ~Unk_23f4660();
    u8 _58[0x530];
    u64 _588;
    u64 _590;
    u8 _598[0x40];
};
struct Unk_fb6eb0_Self_6c0;
struct Unk_2402ab0 : Unk_23f4660 {
    ~Unk_2402ab0();
    static void operator delete(void*) {}
    u8 field_5d8[0x98];
    u64 _670;
    u64 _678;
    u64 _680;
    u8 _688[0x38];
    Unk_fb6eb0_Self_6c0* field_6c0;
};
PKMN_OFFSET_ASSERT(Unk_2402ab0, field_5d8, 0x5d8);
PKMN_OFFSET_ASSERT(Unk_2402ab0, field_6c0, 0x6c0);
struct Unk_fb6eb0_Self_6c0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_fb6eb0_Self_6c0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_fb6eb0_Self_6c0, field_48, 0x48);
void Unk_fb7550(void*);

// 0x7100fb6eb0
Unk_2402ab0::~Unk_2402ab0() {
    Unk_fb6eb0_Self_6c0* p0 = field_6c0;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_fb6eb0_Self_6c0_48*>(&p0->field_48)->vf3();
        field_6c0 = nullptr;
    }
    Unk_fb7550(field_5d8);
}

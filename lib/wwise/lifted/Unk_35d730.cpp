// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_35d730_Self_310;
struct Unk_23806d8_0 {
    virtual void vf0();
    virtual ~Unk_23806d8_0() {}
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
    u8 _8[0x8];
};
struct Unk_23806d8_10 {
    virtual void vf10_0();
};
struct Unk_23806d8_18 {
    virtual ~Unk_23806d8_18() {}
    virtual void vf18_2();
    virtual void vf18_3();
    virtual void vf18_4();
    virtual void vf18_5();
    virtual void vf18_6();
    virtual void vf18_7();
    virtual void vf18_8();
    virtual void vf18_9();
    virtual void vf18_10();
    virtual void vf18_11();
    virtual void vf18_12();
    virtual void vf18_13();
};
struct Unk_23806d8 : Unk_23806d8_0, Unk_23806d8_10, Unk_23806d8_18 {
    ~Unk_23806d8();
    u8 _20[0x288];
    u64 _2a8;
    u8 _2b0[0x10];
    void* field_2c0;
    u8 _2c8[0x30];
    u64 _2f8;
    u64 _300;
    u8 _308[0x8];
    Unk_35d730_Self_310* field_310;
};
PKMN_OFFSET_ASSERT(Unk_23806d8, field_2c0, 0x2c0);
PKMN_OFFSET_ASSERT(Unk_23806d8, field_310, 0x310);
struct Unk_35d730_Self_310 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
void Unk_35b5d0(void*);
void Unk_38b5d0(void*);

// 0x710035d730
Unk_23806d8::~Unk_23806d8() {
    Unk_35d730_Self_310* p0 = field_310;
    p0->vf3();
    void* p1 = field_2c0;
    if (p1 != nullptr) {
        Unk_35b5d0(p1);
        field_2c0 = nullptr;
    }
    Unk_38b5d0(this);
}

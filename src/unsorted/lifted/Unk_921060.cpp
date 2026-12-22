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
    u8 _58[0x6c8];
    u64 _720;
    u64 _728;
    u8 _730[0x28];
    u64 _758;
    u64 _760;
    u64 _768;
};
struct Unk_921060_Self_770;
struct Unk_23be978 : Unk_23f4660 {
    ~Unk_23be978();
    virtual void vf17();
    virtual void vf18();
    static void operator delete(void*) {}
    Unk_921060_Self_770* field_770;
    u8 _778[0x28];
    void* field_7a0;
    u8 field_7a8[0x8];
};
PKMN_OFFSET_ASSERT(Unk_23be978, field_770, 0x770);
PKMN_OFFSET_ASSERT(Unk_23be978, field_7a0, 0x7a0);
PKMN_OFFSET_ASSERT(Unk_23be978, field_7a8, 0x7a8);
struct Unk_921060_Self_770_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_921060_Self_770 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_921060_Self_770, field_48, 0x48);
void Unk_921450(void*, void*);

// 0x7100921060
Unk_23be978::~Unk_23be978() {
    void* p0 = field_7a0;
    field_7a0 = nullptr;
    if (p0 != nullptr) {
        Unk_921450(field_7a8, p0);
    }
    Unk_921060_Self_770* p1 = field_770;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_921060_Self_770_48*>(&p1->field_48)->vf3();
        field_770 = nullptr;
    }
}

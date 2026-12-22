// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_2382488_0 {
    virtual void vf0();
    virtual ~Unk_2382488_0() {}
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
    u8 _8[0x8];
};
struct Unk_2382488_10 {
    virtual void vf10_0();
};
struct Unk_2382488_18 {
    virtual ~Unk_2382488_18() {}
    virtual void vf10();
    virtual void vf18_3();
    virtual void vf18_4();
    virtual void vf18_5();
    virtual void vf18_6();
    virtual void vf18_7();
    virtual void vf18_8();
    virtual void vf18_9();
    virtual void vf18();
    virtual void vf18_11();
    virtual void vf18_12();
    virtual void vf22();
};
struct Unk_2382488 : Unk_2382488_0, Unk_2382488_10, Unk_2382488_18 {
    ~Unk_2382488();
    u8 _20[0x2a0];
};
struct Unk_237c628_2c0 {
    virtual void vf25();
    virtual void vf2c0_1();
    virtual void vf28();
    virtual void vf29();
    virtual void vf30();
    virtual void vf31();
    virtual void vf32();
    virtual void vf2c0_7();
    virtual void vf2c0_8();
    virtual void vf2c0_9();
    virtual ~Unk_237c628_2c0() {}
};
struct Unk_237c628 : Unk_2382488, Unk_237c628_2c0 {
    ~Unk_237c628();
    virtual void vf25();
    virtual void vf26();
    virtual void vf27();
    virtual void vf28();
    virtual void vf29();
    virtual void vf30();
    virtual void vf31();
    virtual void vf32();
    virtual void vf33();
    virtual void vf34();
    virtual void vf35();
};
struct Unk_237c100 {
    void vf10();
};

// 0x710030cfa0
Unk_237c628::~Unk_237c628() {
    reinterpret_cast<Unk_237c100*>(reinterpret_cast<u8*>(this) + 0x2c0)->Unk_237c100::vf10();
}

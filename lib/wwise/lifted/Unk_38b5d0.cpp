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
    virtual void vf3();
    virtual void vf18_8();
    virtual void vf18_9();
    virtual void vf18();
    virtual void vf18_11();
    virtual void vf18_12();
    virtual void vf22();
};
struct Unk_2382488 : Unk_2382488_0, Unk_2382488_10, Unk_2382488_18 {
    ~Unk_2382488();
    u8 _20[0x138];
    u64 _158;
    u8 _160[0x10];
    u8 field_170[0x3c];
    u32 _1ac;
    u8 _1b0[0xe0];
    u64 _290;
    u64 _298;
    u64 _2a0;
    void* field_2a8;
    u32 field_2b0;
    u32 field_2b4;
};
PKMN_OFFSET_ASSERT(Unk_2382488, field_170, 0x170);
PKMN_OFFSET_ASSERT(Unk_2382488, field_2a8, 0x2a8);
PKMN_OFFSET_ASSERT(Unk_2382488, field_2b0, 0x2b0);
PKMN_OFFSET_ASSERT(Unk_2382488, field_2b4, 0x2b4);
void Unk_3047c0(s32, void*);
void Unk_331150(void*);
void Unk_3a5700_update(u64);
void Unk_34e6e0(void*);
extern u32 Unk_237e820;

// 0x710038b5d0
Unk_2382488::~Unk_2382488() {
    void* p0 = reinterpret_cast<u8*>(this) + 0x18;
    void* p1 = field_2a8;
    if (p1 != nullptr) {
        field_2b0 = 0;
        Unk_3047c0(Unk_237e820, p1);
        field_2a8 = nullptr;
        field_2b4 = 0;
    }
    void* p2 = *reinterpret_cast<void**>(reinterpret_cast<u8*>(this) + 0x1c4);
    if (p2 != nullptr) {
        Unk_331150(p2);
    }
    Unk_3a5700_update(reinterpret_cast<u64>(field_170));
    Unk_34e6e0(p0);
}

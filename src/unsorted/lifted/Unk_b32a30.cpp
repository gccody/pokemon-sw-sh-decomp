// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_23f43c8_0 {
    virtual ~Unk_23f43c8_0() {}
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    u8 _8[0x40];
};
struct Unk_23f43c8_48 {
    virtual ~Unk_23f43c8_48() {}
    virtual void vf4();
    virtual void vf5();
    virtual void vf2();
    virtual void vf6();
};
struct Unk_23f43c8_50 {
    virtual void vf6();
    virtual ~Unk_23f43c8_50() {}
};
struct Unk_23f43c8 : Unk_23f43c8_0, Unk_23f43c8_48, Unk_23f43c8_50 {
    ~Unk_23f43c8();
    u8 _58[0x20];
};
struct Unk_23cefc0_78 {
    virtual ~Unk_23cefc0_78() {}
    virtual void vf78_2();
    virtual void vf78_3();
    virtual void vf78_4();
    virtual void vf78_5();
    virtual void vf78_6();
    virtual void vf78_7();
    virtual void vf78_8();
    virtual void vf78_9();
};
struct Unk_23cefc0 : Unk_23f43c8, Unk_23cefc0_78 {
    ~Unk_23cefc0();
    virtual void vf11();
    virtual void vf12();
    virtual void vf13();
    virtual void vf14();
    virtual void vf15();
    virtual void vf16();
    static void operator delete(void*) {}
};
struct Unk_b453e0_Return {
    Unk_b453e0_Return() {}
    Unk_b453e0_Return(const Unk_b453e0_Return&);
    u64 field_0;
};
PKMN_OFFSET_ASSERT(Unk_b453e0_Return, field_0, 0x0);
struct Unk_b453f0_Return {
    Unk_b453f0_Return() {}
    Unk_b453f0_Return(const Unk_b453f0_Return&);
    u64 field_0;
};
PKMN_OFFSET_ASSERT(Unk_b453f0_Return, field_0, 0x0);
struct Unk_b45400_Return {
    Unk_b45400_Return() {}
    Unk_b45400_Return(const Unk_b45400_Return&);
    u64 field_0;
};
PKMN_OFFSET_ASSERT(Unk_b45400_Return, field_0, 0x0);
void Unk_b32860();
void Unk_b465b0(void*);

// 0x7100b32a30
void Unk_b32a30() {
    Unk_b32860();
}

// 0x7100b32a40
Unk_23cefc0::~Unk_23cefc0() {}

// 0x7100b453e0
Unk_b453e0_Return Unk_b453e0() {
    Unk_b453e0_Return result;
    result.field_0 = 0;
    return result;
}

// 0x7100b453f0
Unk_b453f0_Return Unk_b453f0() {
    Unk_b453f0_Return result;
    result.field_0 = 0;
    return result;
}

// 0x7100b45400
Unk_b45400_Return Unk_b45400() {
    Unk_b45400_Return result;
    result.field_0 = 0;
    return result;
}

// 0x7100b466d0
void Unk_b466d0(u64 a0) {
    Unk_b465b0(reinterpret_cast<void*>(a0 - 0x48));
}

// 0x7100b466e0
void Unk_b466e0(u64 a0) {
    Unk_b465b0(reinterpret_cast<void*>(a0 - 0x50));
}

// 0x7100b466f0
void Unk_b466f0(void* a0) {
    Unk_b465b0(a0);
}

// 0x7100b46700
void Unk_b46700(u64 a0) {
    Unk_b465b0(reinterpret_cast<void*>(a0 - 0x48));
}

// 0x7100b46710
void Unk_b46710(u64 a0) {
    Unk_b465b0(reinterpret_cast<void*>(a0 - 0x50));
}

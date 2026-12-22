// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <new>

struct Unk_23f41d0 {
    ~Unk_23f41d0();
    u8 _0[0x550];
    u8 field_550[0x8];
};
PKMN_OFFSET_ASSERT(Unk_23f41d0, field_550, 0x550);
struct Unk_23fd708_0 {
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
    virtual void vf22();
    virtual void vf23();
    virtual void vf24();
    virtual void vf25();
    u8 _8[0x40];
};
struct Unk_23fd708_48 {
    virtual void vf48_0();
    virtual void vf48_1();
    virtual void vf48_2();
    virtual void vf48_3();
    virtual void vf48_4();
    virtual void vf48_5();
};
struct Unk_23fd708_50 {
    virtual void vf50_0();
    virtual void vf50_1();
    virtual void vf50_2();
};
struct Unk_23fd708 : Unk_23fd708_0, Unk_23fd708_48, Unk_23fd708_50 {
    void vf0();
    Unk_23fd708() {}
};
void Unk_f3d190(void*);

// 0x7100f3ed40
void Unk_f3ed40(void* a0) {
    new (a0) Unk_23fd708;
    Unk_f3d190(static_cast<Unk_23f41d0*>(a0)->field_550);
    static_cast<Unk_23f41d0*>(a0)->~Unk_23f41d0();
}

// 0x7100f3ed90
void Unk_f3ed90(void* a0) {
    new (a0) Unk_23fd708;
    Unk_f3d190(static_cast<Unk_23f41d0*>(a0)->field_550);
    static_cast<Unk_23f41d0*>(a0)->~Unk_23f41d0();
}

// 0x7100f3ee90
void Unk_f3ee90(void* a0) {
    Unk_23f41d0* self = reinterpret_cast<Unk_23f41d0*>(static_cast<u8*>(a0) - 0x48);
    new (self) Unk_23fd708;
    Unk_f3d190(self->field_550);
    self->~Unk_23f41d0();
}

// 0x7100f3eee0
void Unk_f3eee0(void* a0) {
    Unk_23f41d0* self = reinterpret_cast<Unk_23f41d0*>(static_cast<u8*>(a0) - 0x48);
    new (self) Unk_23fd708;
    Unk_f3d190(self->field_550);
    self->~Unk_23f41d0();
}

// 0x7100f3f090
void Unk_f3f090(void* a0) {
    Unk_23f41d0* self = reinterpret_cast<Unk_23f41d0*>(static_cast<u8*>(a0) - 0x50);
    new (self) Unk_23fd708;
    Unk_f3d190(self->field_550);
    self->~Unk_23f41d0();
}

// 0x7100f3f0e0
void Unk_f3f0e0(void* a0) {
    Unk_23f41d0* self = reinterpret_cast<Unk_23f41d0*>(static_cast<u8*>(a0) - 0x50);
    new (self) Unk_23fd708;
    Unk_f3d190(self->field_550);
    self->~Unk_23f41d0();
}

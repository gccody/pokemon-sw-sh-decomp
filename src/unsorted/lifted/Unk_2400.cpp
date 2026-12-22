// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <new>

struct Unk_239f910_Pool;
struct Unk_239f910 {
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
    ~Unk_239f910();
    u8 _8[0x20];
    u8 field_28[0x90];
    u8 field_b8;
};
PKMN_OFFSET_ASSERT(Unk_239f910, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_239f910, field_b8, 0xb8);
struct Unk_236d0b8_0 {
    virtual ~Unk_236d0b8_0();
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
};
struct Unk_236d0b8_8 {
    virtual void vf8_0();
    virtual void vf8_1();
    virtual void vf8_2();
};
struct Unk_236d0b8 : Unk_236d0b8_0, Unk_236d0b8_8 {
    ~Unk_236d0b8();
    Unk_236d0b8() {}
};
bool Unk_65f070(const Unk_239f910_Pool*);
void Unk_65edc0(Unk_239f910_Pool*);

// 0x7100002400
void Unk_2400(void* a0) {
    new (a0) Unk_236d0b8;
    u8 v0 = static_cast<Unk_239f910*>(a0)->field_b8;
    if (v0 == 0 && !Unk_65f070(reinterpret_cast<const Unk_239f910_Pool*>(
                       static_cast<Unk_239f910*>(a0)->field_28))) {
        static_cast<Unk_239f910*>(a0)->vf23();
    }
    Unk_65edc0(reinterpret_cast<Unk_239f910_Pool*>(static_cast<Unk_239f910*>(a0)->field_28));
    static_cast<Unk_239f910*>(a0)->~Unk_239f910();
}

// 0x7100002470
void Unk_2470(void* a0) {
    new (a0) Unk_236d0b8;
    u8 v0 = static_cast<Unk_239f910*>(a0)->field_b8;
    if (v0 == 0 && !Unk_65f070(reinterpret_cast<const Unk_239f910_Pool*>(
                       static_cast<Unk_239f910*>(a0)->field_28))) {
        static_cast<Unk_239f910*>(a0)->vf23();
    }
    Unk_65edc0(reinterpret_cast<Unk_239f910_Pool*>(static_cast<Unk_239f910*>(a0)->field_28));
    static_cast<Unk_239f910*>(a0)->~Unk_239f910();
    operator delete(a0);
}

// 0x71000026b0
void Unk_26b0(void* a0) {
    Unk_239f910* self = reinterpret_cast<Unk_239f910*>(static_cast<u8*>(a0) - 0x8);
    new (self) Unk_236d0b8;
    u8 v0 = self->field_b8;
    if (v0 == 0 && !Unk_65f070(reinterpret_cast<const Unk_239f910_Pool*>(self->field_28))) {
        self->vf23();
    }
    Unk_65edc0(reinterpret_cast<Unk_239f910_Pool*>(self->field_28));
    self->~Unk_239f910();
}

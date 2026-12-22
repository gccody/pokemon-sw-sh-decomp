// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <new>

struct Unk_14ddb90_Self_30;
struct Unk_14ddb90_Self_50;
struct Unk_14ddb90_Self {
    u64 _0[0x5];
    u8 field_28[0x8];
    Unk_14ddb90_Self_30* field_30;
    u8 _38[0x8];
    u64 field_40;
    u8 _48[0x8];
    Unk_14ddb90_Self_50* field_50;
    u8 _58[0x8];
    u64 field_60;
};
PKMN_OFFSET_ASSERT(Unk_14ddb90_Self, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_14ddb90_Self, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_14ddb90_Self, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_14ddb90_Self, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_14ddb90_Self, field_60, 0x60);
struct Unk_14ddb90_Self_30 {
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
};
struct Unk_14ddb90_Self_50 {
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
};
struct Unk_236d228 {
    ~Unk_236d228();
};
struct Unk_2444280 {
    virtual ~Unk_2444280();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    Unk_2444280() {}
};
struct Unk_23daca0 {
    virtual ~Unk_23daca0();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    Unk_23daca0() {}
};
struct Unk_24442c0 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    Unk_24442c0() {}
};
extern u64 Unk_27d21c0;

// 0x71014ddb90
void Unk_14ddb90(void* a0) {
    Unk_14ddb90_Self* self = static_cast<Unk_14ddb90_Self*>(a0);
    new (self) Unk_2444280;
    new (reinterpret_cast<u8*>(self) + 0x28) Unk_24442c0;
    Unk_27d21c0 = 0;
    if (self->field_40 != 0) {
        self->field_30->vf23();
    }
    if (self->field_60 != 0) {
        self->field_50->vf23();
    }
    reinterpret_cast<Unk_236d228*>(self->field_28)->~Unk_236d228();
    new (self) Unk_23daca0;
}

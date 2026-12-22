// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <new>

struct Unk_1461850_Self_30;
struct Unk_1461850_Self_50;
struct Unk_1461850_Self_70;
struct Unk_1461850_Self_90;
struct Unk_1461850_Self {
    u8 _0[0x28];
    u8 field_28[0x8];
    Unk_1461850_Self_30* field_30;
    u8 _38[0x8];
    u64 field_40;
    u8 _48[0x8];
    Unk_1461850_Self_50* field_50;
    u8 _58[0x8];
    u64 field_60;
    u8 _68[0x8];
    Unk_1461850_Self_70* field_70;
    u8 _78[0x8];
    u64 field_80;
    u8 _88[0x8];
    Unk_1461850_Self_90* field_90;
    u8 _98[0x8];
    u64 field_a0;
};
PKMN_OFFSET_ASSERT(Unk_1461850_Self, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_1461850_Self, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_1461850_Self, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_1461850_Self, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_1461850_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_1461850_Self, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_1461850_Self, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_1461850_Self, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_1461850_Self, field_a0, 0xa0);
struct Unk_1461850_Self_30 {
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
struct Unk_1461850_Self_50 {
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
struct Unk_1461850_Self_70 {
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
struct Unk_1461850_Self_90 {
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
struct Unk_243d538 {
    virtual ~Unk_243d538();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    Unk_243d538() {}
};
struct Unk_243d578 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    Unk_243d578() {}
};
struct Unk_23daca0 {
    virtual ~Unk_23daca0();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    Unk_23daca0() {}
};
struct Unk_1461ae0_Self {
    u8 _0[0x8];
    void* field_8;
    u8 _10[0xa0];
    u8 field_b0[0x8];
    u64 field_b8;
};
PKMN_OFFSET_ASSERT(Unk_1461ae0_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_1461ae0_Self, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_1461ae0_Self, field_b8, 0xb8);
extern u64 Unk_27f0cd8;
namespace nn {
namespace diag {
namespace detail {
[[noreturn]] void AbortImpl(const char*, const char*, const char*, s32);
}
}  // namespace diag
}  // namespace nn
void Unk_1461d20(void*, void*, u64, void*);

// 0x7101461850
void Unk_1461850(void* a0) {
    Unk_1461850_Self* self = static_cast<Unk_1461850_Self*>(a0);
    new (self) Unk_243d538;
    new (reinterpret_cast<u8*>(self) + 0x28) Unk_243d578;
    Unk_27f0cd8 = 0;
    if (self->field_40 != 0) {
        self->field_30->vf23();
    }
    if (self->field_60 != 0) {
        self->field_50->vf23();
    }
    if (self->field_80 != 0) {
        self->field_70->vf23();
    }
    if (self->field_a0 != 0) {
        self->field_90->vf23();
    }
    reinterpret_cast<Unk_236d228*>(self->field_28)->~Unk_236d228();
    new (self) Unk_23daca0;
}

// 0x7101461ae0
void Unk_1461ae0(void* a0, u64 a1) {
    Unk_1461ae0_Self* self = static_cast<Unk_1461ae0_Self*>(a0);
    if (a1 == 0 || self->field_b8 != 0) {
        nn::diag::detail::AbortImpl("", "", "", 0);
    }
    u32 l0;
    l0 = 0;
    Unk_1461d20(self->field_b0, &l0, a1, self->field_8);
}

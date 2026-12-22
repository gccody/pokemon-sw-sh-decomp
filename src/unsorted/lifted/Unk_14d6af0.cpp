// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <new>

struct Unk_14d6af0_Return_0;
struct Unk_14d6af0_Return {
    Unk_14d6af0_Return() {}
    Unk_14d6af0_Return(const Unk_14d6af0_Return&);
    Unk_14d6af0_Return_0* field_0;
};
PKMN_OFFSET_ASSERT(Unk_14d6af0_Return, field_0, 0x0);
struct Unk_14d6af0_Return_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
};
struct Unk_14d6af0_Return_0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_14d6af0_Return_0, field_48, 0x48);
struct Unk_14d6af0_S0 {
    u32 _0[0x1];
};
struct Unk_14d7b20_Self {
    u32 _0[0x3d];
    bool field_f4;
    bool field_f5;
};
PKMN_OFFSET_ASSERT(Unk_14d7b20_Self, field_f4, 0xf4);
PKMN_OFFSET_ASSERT(Unk_14d7b20_Self, field_f5, 0xf5);
struct Unk_14d7b20_Return_0;
struct Unk_14d7b20_Return {
    Unk_14d7b20_Return() {}
    Unk_14d7b20_Return(const Unk_14d7b20_Return&);
    Unk_14d7b20_Return_0* field_0;
};
PKMN_OFFSET_ASSERT(Unk_14d7b20_Return, field_0, 0x0);
struct Unk_14d7b20_Return_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
};
struct Unk_14d7b20_Return_0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_14d7b20_Return_0, field_48, 0x48);
struct Unk_14d7b20_S0 {
    u32 _0[0x1];
};
struct Unk_14ddb90_Self_30;
struct Unk_14ddb90_Self_50;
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
Unk_14d6af0_Return_0* Unk_14d7380(void*, void*, void*, void*, void*, void*, void*);
Unk_14d7b20_Return_0* Unk_14d7e60(void*, void*, void*, void*, void*, void*, void*);

// 0x71014d6af0
Unk_14d6af0_Return Unk_14d6af0(u64 a0, void* a1, u32 a2, u32 a3, u32 a4, u32 a5) {
    Unk_14d6af0_Return result;
    u32 l0;
    l0 = a2;
    Unk_14d6af0_S0 l5;
    u32 l1;
    l1 = a3;
    u32 l3;
    u32 l2;
    l2 = a5;
    l3 = a4;
    u64 l4;
    l4 = a0;
    Unk_14d6af0_Return_0* r0 = Unk_14d7380(&l5, a1, &l4, &l0, &l1, &l3, &l2);
    result.field_0 = r0;
    if (r0 == nullptr) {
        return result;
    }
    reinterpret_cast<Unk_14d6af0_Return_0_48*>(&r0->field_48)->vf2();
    return result;
}

// 0x71014d7b20
Unk_14d7b20_Return Unk_14d7b20(void* a0, void* a1, u32 a2, u32 a3, u32 a4, u32 a5) {
    Unk_14d7b20_Self* self = static_cast<Unk_14d7b20_Self*>(a0);
    Unk_14d7b20_Return result;
    u32 l0;
    l0 = a2;
    Unk_14d7b20_S0 l5;
    u32 l1;
    l1 = a3;
    u32 l3;
    u32 l2;
    l2 = a5;
    l3 = a4;
    self->field_f4 = a4 != 0;
    self->field_f5 = false;
    Unk_14d7b20_Self* l4;
    l4 = self;
    Unk_14d7b20_Return_0* r0 = Unk_14d7e60(&l5, a1, &l4, &l0, &l1, &l3, &l2);
    result.field_0 = r0;
    if (r0 == nullptr) {
        return result;
    }
    reinterpret_cast<Unk_14d7b20_Return_0_48*>(&r0->field_48)->vf2();
    return result;
}

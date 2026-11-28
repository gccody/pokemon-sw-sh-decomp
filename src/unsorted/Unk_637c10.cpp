// Scope: common
// Slots of the gflib3 object with vtable 0x710239e1e8 (Unk_239e1d8, the
// interface at +0x98 of Unk_239dbe0) that take arguments: written here on
// the placeholder class of that vtable, as src/unsorted/Unk_637690.cpp does
// for its neighbour Unk_239e0c0. Its other slots are in
// src/unsorted/virtual/Unk_620110.cpp. In the original they're
// this-adjusting thunks of Unk_239dbe0's overriders with the body inlined.
#include <arm_neon.h>

#include <types.h>

#include "gflib3/Unk_239a418_Make.h"

// A vector of four floats held in a NEON register: copying it copies the two
// halves in turn.
struct Unk_239e1d8_Vector {
    float32x4_t value;
};
static_assert(sizeof(Unk_239e1d8_Vector) == 0x10, "Unk_239e1d8_Vector");

// The vectors the setters write, in the whole object (Unk_239dbe0, which has
// this interface at +0x98): they're 16-byte aligned there, not in the
// interface.
struct Unk_239dbe0_Vectors {
    u8 _0[0xc0];
    Unk_239e1d8_Vector field_c0;
    u8 _d0[0x10];
    Unk_239e1d8_Vector field_e0;
};
PKMN_OFFSET_ASSERT(Unk_239dbe0_Vectors, field_c0, 0xc0);
PKMN_OFFSET_ASSERT(Unk_239dbe0_Vectors, field_e0, 0xe0);

class Unk_239e1d8 {
public:
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual u8* vf5();
    virtual u8* vf6();
    virtual void vf7(f32 fvalue);
    virtual f32 vf8();
    virtual void vf9(f32 fvalue);
    virtual f32 vf10();
    virtual void vf11(f32 fvalue);
    virtual f32 vf12();
    virtual void vf13();
    virtual u8* vf14();
    virtual void vf15();
    virtual void vf16();
    virtual void vf17();
    virtual u8* vf18();
    virtual void vf19();
    virtual u8* vf20();
    virtual void vf21();
    virtual void vf22();
    virtual u32 vf23();
    virtual void vf24();
    virtual u8* vf25();
    virtual u32 vf26();
    virtual void vf27(f32 fvalue);
    virtual f32 vf28();
    virtual void vf29(const Unk_239e1d8_Vector& value);
    virtual u8* vf30();
    virtual void vf31(const Unk_239e1d8_Vector& value);
    virtual void vf32(Unk_239a418* object);
    virtual u8* vf33();
    virtual u32 vf34();

    u8 _8[0x90];
    Unk_239a418_Ref<Unk_239a418_Handle> field_98;
    u32 field_a0;

private:
    Unk_239dbe0_Vectors* Vectors() {
        return reinterpret_cast<Unk_239dbe0_Vectors*>(reinterpret_cast<u8*>(this) - 0x98);
    }
};
PKMN_OFFSET_ASSERT(Unk_239e1d8, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_239e1d8, field_a0, 0xa0);

// 0x7100637c40
void Unk_239e1d8::vf29(const Unk_239e1d8_Vector& value) {
    Vectors()->field_c0 = value;
}

// 0x7100637c70
void Unk_239e1d8::vf31(const Unk_239e1d8_Vector& value) {
    Vectors()->field_e0 = value;
}

// 0x7100637c90
void Unk_239e1d8::vf32(Unk_239a418* object) {
    Unk_Assign(field_98, object->vf2());
}

// 0x7100637cf0
u32 Unk_239e1d8::vf34() {
    return field_a0 & 1;
}
